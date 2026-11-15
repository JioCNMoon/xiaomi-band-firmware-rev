//  @ 0xc345276  (thumb)

undefined4 FUN_0c345276(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  int iStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined4 uVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(&stack0x0000000c);
    func_0x0c06b0e8(7,0x2c700857,uVar2);
  }
  iVar1 = iStack00000008;
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    uStack_1c = uStack0000000c;
    uStack_18 = in_stack_00000010;
    iStack_14 = in_stack_00000014;
    uVar2 = uStack00000000;
    uVar5 = uStack00000004;
    piVar3 = (int *)func_0x0c071170(0x18);
    if (piVar3 == (int *)0x0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008ac);
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008cb);
      }
    }
    else {
      func_0x0c4349c0(piVar3,0,0x18);
      piVar3[2] = iVar1;
      piVar3[5] = iStack_14;
      func_0x0c4349f0(piVar3 + 3,&uStack_1c,6,iStack_14,uVar2,uVar5);
      *piVar3 = (int)piRam200ad558;
      piVar3[1] = 0x200ad558;
      piRam200ad558[1] = (int)piVar3;
      piRam200ad558 = piVar3;
      func_0x0c4349f0(0x200d5268,0x200ad4f8,0x28);
      uVar4 = func_0x0c42677c(piVar3 + 3,1);
      if ((int)uVar4 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008f5);
      }
      FUN_0c34125c(piVar3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


