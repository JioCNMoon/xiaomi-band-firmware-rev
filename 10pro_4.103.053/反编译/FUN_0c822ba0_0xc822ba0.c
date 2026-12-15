// FUN_0c822ba0 @ 0xc822ba0  (thumb)

undefined1 FUN_0c822ba0(int *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uStack_28;
  uint uStack_24;
  
  if ((*(char *)((int)param_1 + 0x1a) == '\0') || ((char)param_1[9] == '\0')) {
    FUN_0ca4ef40(6,0,0x2ccb0f34,0x2ccb1358,0x2cdec9ec);
    FUN_0c8c0784(0);
    iVar3 = FUN_0c823c50(0x2011552c);
    if (iVar3 != 0) {
LAB_0c822bd6:
      FUN_0c823f84(0x2011552c,0);
      FUN_0c8d4548(0x2011552c);
      return 2;
    }
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x26);
    FUN_0ca4ef40(6,0,0x2ccb0f18,0x2ccb1358,0x2cdec9ec,sVar2);
    FUN_0c8c0784(sVar2);
    iVar3 = FUN_0c823c50(0x2011552c);
    if (iVar3 != 0) {
      if (sVar2 == 0) goto LAB_0c822bd6;
      bVar1 = *(byte *)(param_1 + 2);
      goto joined_r0x0c822c18;
    }
  }
  bVar1 = *(byte *)(param_1 + 2);
joined_r0x0c822c18:
  uVar8 = (uint)bVar1;
  if (uVar8 != 0) {
    uVar8 = param_1[4];
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 5;
  }
  piVar4 = (int *)FUN_0c8d2b50();
  for (piVar7 = (int *)*piVar4; piVar4 != piVar7; piVar7 = (int *)*piVar7) {
    iVar5 = func_0x0c597140(piVar7 + 2,iVar3);
    if (iVar5 == 0) {
      if (*(char *)((int)piVar7 + 0x91) != '\0') break;
      if ((*(char *)((int)piVar7 + 0x96) == '\0') && (uVar8 <= (uint)piVar7[0x23])) {
        FUN_0ca4ef40(3,0,0x2ccb0f60,0x2ccb1358,0x2cdec9cc);
        return 5;
      }
    }
  }
  uVar6 = FUN_0c8d30b4(1);
  FUN_0ca4ef40(6,0,0x2ccb0f7c,0x2ccb1358,0x2cdec9ec,uVar6);
  uStack_28 = 0;
  uStack_24 = 0;
  iVar3 = FUN_0c820340(&uStack_28);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2ccb0d70,0x2ccb1358,0x2cdecb10,uVar6);
  }
  else {
    if (uStack_24 != 0 || uStack_24 < (0x31fffff < uStack_28)) {
      FUN_0c9005fc(&uStack_28,0xf,uStack_28,uStack_24 - (0x31fffff >= uStack_28));
      return (char)uStack_28 == '\x01';
    }
    FUN_0ca4ef40(3,0,0x2ccb0da8,0x2ccb1358,0x2cdecb10,uVar6);
  }
  return 3;
}


