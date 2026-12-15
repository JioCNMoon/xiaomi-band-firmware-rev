// FUN_0c8993ca @ 0xc8993ca  (thumb)

void FUN_0c8993ca(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  float fVar6;
  
  iVar2 = func_0x0c5971f8();
  bVar1 = *(byte *)(iVar2 + 0xad);
  *(byte *)(iVar2 + 0xad) = bVar1 | 0x40;
  if (((int)((uint)bVar1 << 0x1b) < 0) && (iVar3 = func_0x0c596a98(), iVar3 != 0)) {
    iVar4 = func_0x0c596100(iVar2,0,100);
    *(int *)(unaff_r7 + 0x18) = iVar4;
    fVar6 = *(float *)(iVar3 + 0x30) - *(float *)(iVar3 + 0x28);
    if (iVar4 == 0) {
      iVar4 = 0x960;
    }
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    uVar5 = func_0x0c596418(iVar4,0,(int)fVar6);
    *(undefined4 *)(iVar3 + 0x34) = uVar5;
  }
  if ((*(byte *)(iVar2 + 0xae) & 4) == 0) {
    FUN_0c895f38(iVar2);
  }
  iVar2 = *(int *)(iVar2 + 0x7c);
  if (iVar2 != 0) {
    iVar3 = func_0x0c597298(iVar2);
    if (iVar3 != 0) {
      iVar3 = func_0x0c596478();
      (*(code *)0x1c02fabd)(iVar2,iVar3 + -1);
      return;
    }
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
  }
  return;
}


