// FUN_0c179f1c @ 0xc179f1c  (thumb)

undefined8 FUN_0c179f1c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0c46169c(&uStack_20);
  uVar1 = (uint)((ulonglong)uStack_20 * 1000);
  uVar4 = iStack_18 / 1000;
  iVar2 = uVar1 + uVar4;
  if (iStack_1c * 1000 + (int)((ulonglong)uStack_20 * 1000 >> 0x20) +
      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4) == iVar2 >> 0x1f) {
    iVar3 = 0;
  }
  else {
    uVar5 = FUN_0c48607c();
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    uVar1 = uVar4 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(iVar2 == 0)) {
      iVar3 = uVar4 + 0x8007fff4;
    }
    else {
      iVar2 = 0;
      iVar3 = -0xc;
    }
  }
  return CONCAT44(iVar3,iVar2);
}


