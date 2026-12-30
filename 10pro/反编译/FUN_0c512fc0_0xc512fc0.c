// FUN_0c512fc0 @ 0xc512fc0  (thumb)

void FUN_0c512fc0(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r9;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000040;
  undefined2 in_stack_00000044;
  
  *(char *)(param_1 + 0x34) = (char)unaff_r9;
  if (param_4 < 3) {
    uVar3 = 0;
    do {
      iVar1 = func_0x0c4c86e0(param_1,uVar3);
      if (iVar1 != 0) {
        func_0x0c4c8518(iVar1,0xf000);
        if ((uVar3 & 0xff) < unaff_r9) {
          uVar2 = 0x1000;
        }
        else {
          uVar2 = 0x8000;
        }
        func_0x0c4c9288(iVar1,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
  }
  else {
    uVar3 = 0;
    if (param_2 == 1) {
      do {
        while (iVar1 = func_0x0c4c86e0(param_1,uVar3), iVar1 != 0) {
          do {
            func_0x0c4c8518(iVar1,0xf000);
            if ((uVar3 & 0xff) != 0) {
              func_0x0c4c9288(iVar1,0x8000);
              goto LAB_0c51301a;
            }
            func_0x0c4c9288(iVar1,0x4000);
            iVar1 = func_0x0c4c86e0(param_1,1);
            uVar3 = 1;
          } while (iVar1 != 0);
          uVar3 = 2;
        }
LAB_0c51301a:
        uVar3 = uVar3 + 1;
      } while (uVar3 != 4);
    }
    else {
      do {
        iVar1 = func_0x0c4c86e0(param_1,uVar3);
        if (iVar1 != 0) {
          func_0x0c4c8518(iVar1,0xf000);
          func_0x0c4c9288(iVar1,0x2000);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 4);
    }
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x35) == '\0') {
      func_0x0c4c8930(&param_5);
      in_stack_00000028 = 0x80000000;
      in_stack_00000044 = 0xffff;
      in_stack_0000002c = 0xe;
      in_stack_00000030 = 0x6d6;
      param_6 = &UNK_0c5d2cc9;
      in_stack_00000040 = 500;
      param_5 = param_1;
      in_stack_00000024 = param_2;
      func_0x0c4c7ce0(&param_5);
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_0c981584(0xf0018,0);
      FUN_0c130d20(6,0x2cbc363c,0x2cb7aa24,0x2cd2cbcc);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x35) != '\0') {
    func_0x0c4c88c8(param_1,&UNK_0c5d2cc9);
    *(undefined1 *)(param_1 + 0x35) = 0;
    CURLOPT_USERPWD(0x12);
    FUN_0c9d9860(0xf001f);
    FUN_0c981584(0xf0017,0,1);
    FUN_0c130d20(6,0x2cbc3658,0x2cb7aa24,0x2cd2cbcc);
    return;
  }
  return;
}


