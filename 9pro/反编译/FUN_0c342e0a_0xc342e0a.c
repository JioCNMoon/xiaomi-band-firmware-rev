//  @ 0xc342e0a  (thumb)

int FUN_0c342e0a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (iRam200d5600 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fed92);
    }
    iVar1 = -5;
  }
  else {
    iVar1 = func_0x0c071170(0x14);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fedaf);
      }
      iVar1 = -4;
    }
    else {
      func_0x0c4349c0(iVar1,0,0x14);
      *(undefined4 *)(*param_1 + 0xc) = in_stack_0000005c;
      *(int **)*param_1 = param_1;
      func_0x0c4349c0(&uStack_30,0,0x14);
      uStack_28 = 0x200ad49c;
      iStack_1c = *param_1;
      iVar1 = (**(code **)(iRam200d5600 + 0xc))
                        (uStack_30,uStack_2c,0x200ad49c,uStack_24,uStack_20,iStack_1c,uStack00000004
                         ,uStack00000008,uStack0000000c,in_stack_00000010,in_stack_00000014,
                         in_stack_00000018,in_stack_0000001c,in_stack_00000020,in_stack_00000024,
                         in_stack_00000028,in_stack_0000002c,in_stack_00000030,in_stack_00000034,
                         in_stack_00000038,in_stack_0000003c,in_stack_00000040,in_stack_00000044,
                         in_stack_00000048,in_stack_0000004c,in_stack_00000050,in_stack_00000054,
                         in_stack_00000058);
      if (iVar1 != 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c6fede4,iVar1);
        }
        func_0x0c070790(*param_1);
        *param_1 = 0;
      }
    }
  }
  return iVar1;
}


