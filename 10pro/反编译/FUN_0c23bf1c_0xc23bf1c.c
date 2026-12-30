// FUN_0c23bf1c @ 0xc23bf1c  (thumb)

int FUN_0c23bf1c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar10 = auStack_38;
  iStack_30 = *(int *)(param_2 + 0x18);
  uVar5 = (uint)*(byte *)(param_2 + 0xc);
  uStack_34 = *(undefined4 *)(param_2 + 0x14);
  iVar7 = param_2 + 0x14;
  iStack_2c = param_3;
  if (1 < (uVar5 & 0xfffffffb) - 1) {
    if (uVar5 == 4) {
      (*pcRam200c9aec)(uStack_34);
      uVar5 = (uint)*(byte *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (uVar5 != 0) {
      FUN_0c2315a4(iVar7);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    return 0x17;
  }
  uVar1 = (*pcRam200c9af0)(0x4000);
  if (uVar1 == 0) {
    cVar6 = *(char *)(param_2 + 0xc);
    if (cVar6 == '\x04') {
      (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x14));
      cVar6 = *(char *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (cVar6 != '\0') {
      FUN_0c2315a4(iVar7);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    return 0x1b;
  }
  *(uint *)(param_2 + 0x20) = uVar1;
  *(undefined4 *)(param_2 + 0x24) = 0x4000;
  uVar8 = 0xc23bf7f;
  uVar2 = FUN_0c22fe20(iVar7,5);
  if ((*(int *)(param_2 + 0x24) == 0x4000) || (1 < uVar2)) {
LAB_0c23bf92:
    iVar3 = uVar2 + 5;
    switch(iVar3) {
    case 0:
      FUN_0c130d20(iVar3,0x2cb55710);
      return 1;
    case 2:
      uVar2 = (uint)*(char *)(uVar2 + uVar5);
    case 1:
    case 3:
    case 4:
      puVar9 = &UNK_0c23bfa0;
      iVar7 = FUN_0c757b1c();
      if (iVar7 != 0) {
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb556c8,0x2ccff288,iVar7,puVar9,uVar2,puVar10,uVar8);
        }
        return 1;
      }
      return 0;
    case 5:
      iVar7 = FUN_0c3042a4();
      if (iVar7 != 0) {
        FUN_0c130d20(3,0x2cb55680,0x2ccff2bc,uVar2);
      }
      return 1;
    case 6:
      return iVar3;
    default:
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c23f74c(param_1,0x2cb41498);
      }
      else {
        FUN_0c23f74c(param_1,0x2cb41468);
      }
      cVar6 = *(char *)(param_2 + 0xc);
      if (cVar6 == '\x04') {
        (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x14));
        *(undefined4 *)(param_2 + 0x14) = 0;
        cVar6 = *(char *)(param_2 + 0xc);
      }
      if (cVar6 != '\0') {
        FUN_0c2315a4(iVar7);
        *(undefined1 *)(param_2 + 0xc) = 0;
      }
      iVar3 = 0x3d;
    }
    goto LAB_0c23bfe0;
  }
  piVar4 = *(int **)(param_2 + 4);
  *(char *)(param_2 + 0xc) = (char)iStack_2c;
  if (piVar4 == (int *)0x0) {
    iVar3 = 0x17;
    if (iStack_2c == 4) {
LAB_0c23c0f6:
      (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x14) = 0;
      cVar6 = *(char *)(param_2 + 0xc);
      goto joined_r0x0c23c106;
    }
  }
  else {
    uVar8 = 0xc23c0ad;
    uVar5 = uVar1;
    iVar3 = (**(code **)(*piVar4 + 0xc))(param_1,piVar4,uVar1,0x4000 - *(int *)(param_2 + 0x24));
    if (iVar3 == 0) goto LAB_0c23bf92;
    cVar6 = *(char *)(param_2 + 0xc);
    if (cVar6 == '\x04') goto LAB_0c23c0f6;
joined_r0x0c23c106:
    if (cVar6 == '\0') goto LAB_0c23bfe0;
  }
  FUN_0c2315a4(iVar7);
  *(undefined1 *)(param_2 + 0xc) = 0;
LAB_0c23bfe0:
  (*pcRam200c9aec)(uVar1);
  if ((iStack_30 != 0) && (*(char *)(param_2 + 0xc) == '\x01')) {
    *(char *)(param_2 + 0xc) = (char)iStack_2c;
    return iVar3;
  }
  return iVar3;
}


