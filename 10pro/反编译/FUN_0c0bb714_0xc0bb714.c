// FUN_0c0bb714 @ 0xc0bb714  (thumb)

void FUN_0c0bb714(int param_1,uint param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_4c;
  char cStack_3d;
  char *pcStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  pcVar13 = *(char **)(param_1 + 0x34);
  iVar2 = func_0x0c0c7ce8(param_1,0,pcVar13);
  if (*pcVar13 == '\0') {
    param_3[1] = 0;
    if (iVar2 == 2) {
      iVar2 = FUN_0c077ba8(param_1);
      *param_3 = iVar2 / 2;
      return;
    }
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return;
      }
      *param_3 = 0;
      return;
    }
    iVar2 = FUN_0c077ba8(param_1);
    *param_3 = iVar2;
    return;
  }
  uStack_4c = (((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
    uStack_4c = uStack_4c | 1;
  }
  iStack_38 = func_0x0c0c7f18(param_1,0,1);
  if (((iStack_38 == 0x200007d1) &&
      (iStack_38 = func_0x0c0c7f18(param_1,0,5), iStack_38 == 0x1fffffff)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
    uStack_4c = uStack_4c | 2;
  }
  pcVar1 = pcRam2cce5c70;
  uVar3 = (*pcRam2cce5c70)(pcVar13,param_2);
  iVar4 = func_0x0c0c7f18(param_1,0,0x5c);
  iStack_38 = iVar4;
  iVar5 = func_0x0c0c7f18(param_1,0,0x5b);
  iStack_38 = iVar5;
  iVar6 = func_0x0c0c7f18(param_1,0,0x5a);
  iVar11 = *(int *)(iVar6 + 0xc);
  iStack_38 = iVar6;
  FUN_0c077ca8(param_1,&iStack_38);
  iVar9 = iStack_30 - iStack_38;
  if (*pcVar13 == '\0') {
    uVar12 = 0;
    iVar7 = 0;
    iVar14 = 0;
    uVar15 = 0;
  }
  else {
    iVar14 = 0;
    pcVar10 = pcVar13;
    uVar15 = 0;
    while( true ) {
      if (((iStack_2c - iStack_34) + 1 < iVar14 + iVar4 + iVar11 * 2) &&
         ((*(byte *)(param_1 + 0x6c) & 7) == 1)) {
        uStack_4c = uStack_4c | 4;
      }
      iVar7 = FUN_0c0ac0e4(pcVar10,0xffffffff,iVar6,iVar5,iVar9 + 1,0,uStack_4c);
      uVar12 = uVar15 + iVar7;
      if ((uVar3 < uVar12) || (pcVar10 = pcVar13 + uVar12, pcVar13[uVar12] == '\0')) break;
      iVar14 = iVar14 + iVar11 + iVar4;
      uVar15 = uVar12;
    }
  }
  if (uVar3 != 0) {
    pcVar10 = pcVar13 + uVar3;
    if (((pcVar10[-1] == '\n') || (pcVar10[-1] == '\r')) && (pcVar13[uVar3] == '\0')) {
      iVar14 = iVar14 + iVar11 + iVar4;
      iVar7 = uVar12 - uVar3;
      uVar15 = uVar3;
      goto LAB_0c0bb888;
    }
  }
  pcVar10 = pcVar13 + uVar15;
LAB_0c0bb888:
  pcStack_3c = (char *)func_0x0c0c7f18(param_1,0,0x27);
  uVar16 = (uint)pcStack_3c & 0xff;
  if (uVar16 == 2) {
    uVar16 = FUN_0c0a8cc4(pcVar13);
  }
  iVar4 = 0;
  pcStack_3c = (char *)0x0;
  if (uVar12 == uVar3) {
    if (uVar16 != 1) {
      iVar4 = uVar12 - uVar15;
    }
  }
  else {
    uVar8 = (*pcRam2cce5c6c)(pcVar10,uVar3 - uVar15);
    iVar4 = FUN_0c0a9334(pcVar10,&pcStack_3c,uVar12 - uVar15 & 0xffff,uVar16,uVar8,&cStack_3d);
    pcVar10 = pcStack_3c;
    if (cStack_3d != '\0') {
      iVar4 = iVar4 + 1;
    }
    iVar4 = (*pcVar1)(pcStack_3c,iVar4);
  }
  iVar4 = FUN_0c0ac57c(pcVar10,iVar4,iVar6,iVar5,uStack_4c);
  if (uVar15 != param_2) {
    iVar4 = iVar4 + iVar5;
  }
  if (iVar2 == 2) {
    iVar2 = FUN_0c0ac57c(pcVar10,iVar7,iVar6,iVar5,uStack_4c);
    iVar4 = iVar4 + (((iStack_30 - iStack_38) + 1) / 2 - iVar2 / 2);
  }
  else if (iVar2 == 3) {
    iVar2 = FUN_0c0ac57c(pcVar10,iVar7,iVar6,iVar5,uStack_4c);
    iVar4 = iVar4 + (((iStack_30 - iStack_38) + 1) - iVar2);
  }
  *param_3 = iVar4;
  param_3[1] = iVar14;
  if (pcStack_3c == (char *)0x0) {
    return;
  }
  FUN_0c0adae4();
  return;
}


