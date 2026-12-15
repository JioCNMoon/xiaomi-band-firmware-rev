// FUN_0c4abbac @ 0xc4abbac  (thumb)

int FUN_0c4abbac(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  float fVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uStack_24;
  uint uStack_20;
  char *pcStack_1c;
  
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar2 << 1));
    pcVar6 = (char *)((int)&uStack_24 + 1);
    if (uVar2 == 0) goto LAB_0c4abbca;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    pcVar6 = (char *)FUN_0c9c1e5c(uVar7);
    uStack_24 = uVar7 | 1;
    uStack_20 = uVar2;
    pcStack_1c = pcVar6;
  }
  pcVar6 = (char *)func_0x0c595e30(pcVar6,param_1,uVar2);
LAB_0c4abbca:
  uVar7 = uStack_24;
  pcVar6[uVar2] = '\0';
  bVar9 = (uStack_24 & 1) == 0;
  bVar1 = (byte)uStack_24;
  if (bVar9) {
    bVar1 = (byte)uStack_24 >> 1;
  }
  uVar2 = uStack_20;
  pcVar6 = pcStack_1c;
  if (bVar9) {
    uVar2 = (uint)bVar1;
    pcVar6 = (char *)((int)&uStack_24 + 1);
  }
  if (1 < (int)uVar2) {
    pcVar8 = pcVar6 + uVar2;
    pcVar4 = pcVar6;
    while (pcVar3 = (char *)func_0x0c596668(pcVar4,0x6d,uVar2 - 1), pcVar3 != (char *)0x0) {
      pcVar4 = pcVar3 + 1;
      uVar2 = (int)pcVar8 - (int)pcVar4;
      if ((*pcVar3 == 'm') && (pcVar3[1] == 's')) {
        if ((pcVar8 != pcVar3) && ((int)pcVar3 - (int)pcVar6 != -1)) {
          iVar11 = FUN_0ca4803c(param_1);
          goto joined_r0x0c4abc4e;
        }
        break;
      }
      if ((int)uVar2 < 2) break;
    }
  }
  uVar10 = FUN_0ca4802c(param_1);
  fVar5 = (float)FUN_0ca9d9fc((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  iVar11 = (int)(fVar5 * 1000.0);
joined_r0x0c4abc4e:
  if ((uVar7 & 1) == 0) {
    return iVar11;
  }
  FUN_0c9c1eac(pcStack_1c,uStack_24 & 0xfffffffe);
  return iVar11;
}


