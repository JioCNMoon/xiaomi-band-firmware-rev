// FUN_0c53f304 @ 0xc53f304  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53f304(byte *param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  
  FUN_0c130d20(6,0x2cbcd9c8,0x2cbcdc44,0x2cd2fa08);
  iVar4 = iRam20119ce0;
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    FUN_0c130d20(6,_FUN_0c53f4f0,0x2cbcdc44,0x2cd2fa08);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x18);
  if (*pcVar8 != '\x11') {
    FUN_0c124180(0x2cbcd638,0x40d,0);
LAB_0c53f424:
    auStack_178[0] = 0x130b11;
    uStack_168 = 2;
    uStack_170 = 0xd;
    FUN_0c9e5204(auStack_178,uVar6);
    FUN_0c130d20(6,0x2cbcda34,0x2cbcdc44,0x2cd2fa08);
    return;
  }
  if (pcVar8[1] == '\v') {
    if (*(short *)(pcVar8 + 2) != 0x13) {
      FUN_0c130d20(6,0x2cbcda10,0x2cbcdc44,0x2cd2fa08);
      return;
    }
    if (iRam20119ce0 == 0) {
      return;
    }
    func_0x0c4c8980(auStack_178,0,0x150);
    iVar4 = *(int *)(iVar4 + 0x30);
    cVar5 = '\0';
    if (iVar4 != 0) {
      do {
        iVar4 = *(int *)(iVar4 + 0x30);
        cVar5 = cVar5 + '\x01';
      } while (iVar4 != 0);
      uVar6 = 0;
      if (cVar5 == '\x14') goto LAB_0c53f424;
    }
    iVar4 = FUN_0c3fe560();
    if (iVar4 == 2) {
      iVar4 = 0;
      iVar10 = 0x2cd30fd8;
      uVar7 = *(undefined4 *)(pcVar8 + 0x10);
      do {
        iVar3 = func_0x0c4c9518(uVar7,iVar10);
        if (iVar3 == 0) {
          iVar4 = iVar4 * 0x30;
          FUN_0c53f16c(*(undefined4 *)(iVar4 + 0x2cd30fd8),*(undefined4 *)(iVar4 + 0x2cd30fdc),
                       *(undefined4 *)(iVar4 + 0x2cd30fe0),*(undefined4 *)(iVar4 + 0x2cd30fe4),
                       *(undefined4 *)(iVar4 + 0x2cd30fe8),*(undefined4 *)(iVar4 + 0x2cd30fec),
                       *(undefined4 *)(iVar4 + 0x2cd30ff0),*(undefined4 *)(iVar4 + 0x2cd30ff4),
                       *(undefined4 *)(iVar4 + 0x2cd30ff8),*(undefined4 *)(iVar4 + 0x2cd30ffc),
                       *(undefined4 *)(iVar4 + 0x2cd31000),*(undefined4 *)(iVar4 + 0x2cd31004));
          goto LAB_0c53f38e;
        }
        iVar4 = iVar4 + 1;
        iVar10 = iVar10 + 0x30;
      } while (iVar4 != 0x13d);
    }
    else if (iVar4 == 1) goto FUN_0c53f454;
  }
  else {
    FUN_0c124180(0x2cbcd638,0x40e,0);
FUN_0c53f454:
    uVar1 = *(ushort *)(pcVar8 + 0x10);
    if (uVar1 != 0) {
      uVar6 = 0;
      puVar9 = (undefined4 *)(*(int *)(pcVar8 + 0x14) + -4);
      bVar2 = false;
      do {
        iVar4 = 0;
        puVar9 = puVar9 + 1;
        uVar7 = *puVar9;
        iVar10 = 0x2cd30fd8;
        do {
          iVar3 = func_0x0c4c9518(uVar7,iVar10);
          if (iVar3 == 0) {
            iVar4 = iVar4 * 0x30;
            FUN_0c53f16c(*(undefined4 *)(iVar4 + 0x2cd30fd8),*(undefined4 *)(iVar4 + 0x2cd30fdc),
                         *(undefined4 *)(iVar4 + 0x2cd30fe0),*(undefined4 *)(iVar4 + 0x2cd30fe4),
                         *(undefined4 *)(iVar4 + 0x2cd30fe8),*(undefined4 *)(iVar4 + 0x2cd30fec),
                         *(undefined4 *)(iVar4 + 0x2cd30ff0),*(undefined4 *)(iVar4 + 0x2cd30ff4),
                         *(undefined4 *)(iVar4 + 0x2cd30ff8),*(undefined4 *)(iVar4 + 0x2cd30ffc),
                         *(undefined4 *)(iVar4 + 0x2cd31000),*(undefined4 *)(iVar4 + 0x2cd31004));
            bVar2 = true;
            break;
          }
          iVar4 = iVar4 + 1;
          iVar10 = iVar10 + 0x30;
        } while (iVar4 != 0x13d);
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
      if (bVar2) goto LAB_0c53f38e;
    }
  }
  auStack_178[0] = 0x130b11;
  uStack_168 = 1;
  uStack_170 = 0xd;
  FUN_0c9e5204(auStack_178,0);
  FUN_0c130d20(6,0x2cbcda5c,0x2cbcdc44,0x2cd2fa08);
LAB_0c53f38e:
  FUN_0c981584(0x3b0001,0,1);
  return;
}


