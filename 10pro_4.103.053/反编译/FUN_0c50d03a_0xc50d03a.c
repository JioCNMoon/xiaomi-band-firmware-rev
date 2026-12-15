// FUN_0c50d03a @ 0xc50d03a  (thumb)

void FUN_0c50d03a(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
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
  
  iVar5 = *(int *)(in_r3 + -8);
  piVar6 = *(int **)(in_r3 + -4);
  if (piVar6 == (int *)0x0) {
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    piVar3 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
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
    iVar2 = iStack_1c;
    piVar3 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar2 = (int)&uStack_24 + 1;
      piVar3 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar2,piVar3);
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
    iVar2 = iStack_1c;
    piVar3 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar2 = (int)&uStack_24 + 1;
      piVar3 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar2,piVar3);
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
    iVar2 = iStack_1c;
    piVar3 = piStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar2 = (int)&uStack_24 + 1;
      piVar3 = (int *)(uStack_24 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_30,iVar2,piVar3);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar2 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
  }
  else {
    iVar2 = (int)&uStack_30 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc27454,0x2cc26a94,0xbc,iVar2);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)),uStack_30 & 0xfffffffe);
  }
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  FUN_0c504b48(&uStack_24,iVar5,0,&uStack_30);
  if ((piStack_20 != (int *)0x0) && (iVar5 = piStack_20[1], piStack_20[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_20 + 8))(piStack_20);
    FUN_0c9c1c5c(piStack_20);
  }
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piVar3);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
LAB_0c50d11c:
  iVar5 = piVar6[1];
  piVar6[1] = iVar5 + -1;
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  piVar3 = piVar6 + 2;
  if (*piVar3 != 0) {
    iVar5 = *piVar3;
    *piVar3 = iVar5 + -1;
    if (iVar5 == 0) {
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


