// FUN_0c461b50 @ 0xc461b50  (thumb)

void FUN_0c461b50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_118 [256];
  
  if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0x2cb47da8;
LAB_0c461d0a:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd210a4,uVar4);
    return;
  }
  piVar1 = (int *)func_0x0c4c7a40(0xc);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0x2cb9c344;
    goto LAB_0c461d0a;
  }
  func_0x0c4c9520(piVar1,0,0xc);
  if (param_1[1] == 0) {
    *piVar1 = 0;
    iVar2 = param_1[4];
    if (iVar2 != 0) goto LAB_0c461bb0;
LAB_0c461cd0:
    piVar1[1] = iVar2;
    iVar2 = FUN_0c9db5b0(*param_1);
    if (iVar2 == 0) goto LAB_0c461cde;
LAB_0c461be4:
    iVar2 = (**(code **)(iRam200eb658 + 0xc))(0x2cb9c350);
    if (*(int *)(iVar2 + 0xc) == 0) {
      piVar1[2] = 0;
    }
    else {
      iVar3 = func_0x0c4c85b0();
      iVar3 = func_0x0c4c7a40(iVar3 + 1);
      piVar1[2] = iVar3;
      if (iVar3 == 0) goto LAB_0c461c94;
      uVar4 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = func_0x0c4c85b0(uVar4);
      func_0x0c4c89d0(iVar3,uVar4,iVar2 + 1);
    }
LAB_0c461c20:
    func_0x0c4c8980(auStack_118,0,0xb8);
    FUN_0c9d989c(auStack_118,0x140003);
    FUN_0c9d98ac(auStack_118,7);
    FUN_0c9d987c(auStack_118,1);
    FUN_0c9d986c(auStack_118,piVar1);
    FUN_0c9d8d44(auStack_118,&UNK_0c521871);
    FUN_0c9d8d54(auStack_118,&UNK_0c521aa9);
    FUN_0c9d8cc4(auStack_118,&UNK_0c5217d5);
    FUN_0c9d8dcc(auStack_118,5);
    FUN_0c9d988c(auStack_118,0xb,1);
    FUN_0c9d9994(auStack_118,0x2cb9c398,0x2cb9c390,1);
    iVar2 = FUN_0c9d8e7c(auStack_118);
    if (iVar2 != 0) {
      return;
    }
    FUN_0c130d20(3,0x2cb9c3bc,0x2cb9d7e0,0x2cd210a4);
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = func_0x0c4c7a40(iVar2 + 1);
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c461c9c;
    uVar4 = param_1[1];
    iVar3 = func_0x0c4c85b0(uVar4);
    func_0x0c4c89d0(iVar2,uVar4,iVar3 + 1);
    iVar2 = param_1[4];
    if (iVar2 == 0) goto LAB_0c461cd0;
LAB_0c461bb0:
    iVar2 = func_0x0c4c85b0();
    iVar2 = func_0x0c4c7a40(iVar2 + 1);
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      uVar4 = param_1[4];
      iVar3 = func_0x0c4c85b0(uVar4);
      func_0x0c4c89d0(iVar2,uVar4,iVar3 + 1);
      iVar2 = FUN_0c9db5b0(*param_1);
      if (iVar2 != 0) goto LAB_0c461be4;
LAB_0c461cde:
      FUN_0c464f80(*param_1,auStack_118,iVar2,0x100);
      iVar2 = FUN_0c135784(auStack_118,iVar2);
      if (iVar2 == 0) {
        iVar2 = FUN_0c1306b4(auStack_118);
        piVar1[2] = iVar2;
      }
      else {
        iVar2 = func_0x0c4c7a40(0x28);
        piVar1[2] = iVar2;
        if (iVar2 == 0) goto LAB_0c461c94;
        func_0x0c4c89d0(iVar2,0x2cb9c368,0x28);
        FUN_0c462e34(*param_1);
      }
      goto LAB_0c461c20;
    }
  }
LAB_0c461c94:
  if (*piVar1 != 0) {
    func_0x0c4c7aa8();
  }
LAB_0c461c9c:
  *piVar1 = 0;
  if (piVar1[1] != 0) {
    func_0x0c4c7aa8();
  }
  piVar1[1] = 0;
  if (piVar1[2] != 0) {
    func_0x0c4c7aa8();
    piVar1[2] = 0;
  }
  func_0x0c4c7aa8(piVar1);
  return;
}


