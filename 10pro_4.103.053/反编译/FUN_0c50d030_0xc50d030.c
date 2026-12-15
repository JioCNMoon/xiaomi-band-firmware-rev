// FUN_0c50d030 @ 0xc50d030  (thumb)

void FUN_0c50d030(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) == iVar3) {
    return;
  }
  iVar5 = *(int *)(iVar3 + -8);
  piVar6 = *(int **)(iVar3 + -4);
  if (piVar6 == (int *)0x0) {
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    piVar2 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    if (iVar5 == 0) goto LAB_0c50d11c;
  }
  uStack_30 = CONCAT31((int3)uRam2cc269a0,0x14);
  piStack_2c._1_3_ = (undefined3)uRam2cc269a4;
  piStack_2c = (int *)CONCAT31(piStack_2c._1_3_,(char)((uint)uRam2cc269a0 >> 0x18));
  uStack_28 = (undefined1)((uint)uRam2cc269a4 >> 0x18);
  uStack_27 = uRam2cc269a8;
  uStack_25 = 0;
  if ((int)((uint)*(byte *)(iVar5 + 0x6c) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x70);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 0x6c) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269ac,iVar5 + 0x6c);
    iVar3 = iStack_1c;
    piVar2 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      piVar2 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar3,piVar2);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x78) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x7c);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 0x78) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269b4,iVar5 + 0x78);
    iVar3 = iStack_1c;
    piVar2 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      piVar2 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar3,piVar2);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x84) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar5 + 0x88);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar5 + 0x84) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269c0,iVar5 + 0x84);
    iVar3 = iStack_1c;
    piVar2 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      piVar2 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar3,piVar2);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar3 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
  }
  else {
    iVar3 = (int)&uStack_30 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc27454,0x2cc26a94,0xbc,iVar3);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)),uStack_30 & 0xfffffffe);
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  FUN_0c504b48(&uStack_24,iVar5,0,&uStack_30);
  if ((piStack_20 != (int *)0x0) && (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_20 + 8))(piStack_20);
    FUN_0c9c1c5c(piStack_20);
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piVar2);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
LAB_0c50d11c:
  iVar3 = piVar6[1];
  piVar6[1] = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  piVar2 = piVar6 + 2;
  if (*piVar2 != 0) {
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 0x10))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 0x10))();
  return;
}


