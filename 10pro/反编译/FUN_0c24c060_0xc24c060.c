// FUN_0c24c060 @ 0xc24c060  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c24c060(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0x11c);
  *puVar6 = 0;
  if (param_3 == 2) {
    if (*(int *)(param_1 + 0xc44) == 0) {
      iVar2 = (*pcRam200c9ae0)(0x170,1);
      *(int *)(param_1 + 0xc44) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
      FUN_0c251df8();
      iVar2 = FUN_0c242ecc(param_1,*(undefined4 *)(param_1 + 0xc44),*(undefined4 *)(param_1 + 0x20c)
                           ,*(undefined4 *)(param_1 + 0xc08));
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0xc44);
      *(int *)(param_1 + 0xc40) = iVar2;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc40);
    }
    if (iVar2 == 0) goto LAB_0c24c08a;
LAB_0c24c0c4:
    iVar2 = FUN_0c2617ec(param_1,0x2cb43098,0xc);
    *(uint *)(*(int *)(param_1 + 0xc40) + 0xc) = *(uint *)(*(int *)(param_1 + 0xc40) + 0xc) | 2;
    if (iVar2 == 0) {
      iVar4 = *(int *)(param_1 + 0xc40);
      pcVar5 = (char *)0x2cb43084;
      if (*(char *)(iVar4 + 8) != '\x04') {
        pcVar5 = (char *)0x0;
      }
    }
    else {
      pcVar5 = (char *)(iVar2 + 0xd);
      iVar4 = *(int *)(param_1 + 0xc40);
      cVar1 = *(char *)(iVar2 + 0xd);
      while (cVar1 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    FUN_0c252340(iVar4,*(undefined4 *)(param_1 + 0x208),0);
    iVar2 = FUN_0c25286c(param_1,*(undefined4 *)(param_1 + 0xc40),pcVar5,0,1);
    FUN_0c252340(*(undefined4 *)(param_1 + 0xc40),0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c252568(*(undefined4 *)(param_1 + 0xc40));
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar7 = FUN_0c2525d8(*(undefined4 *)(param_1 + 0xc40));
    *puVar6 = uVar7;
    iVar2 = FUN_0c2617ec(param_1,0x2cb45cc8,0x11);
  }
  else {
    if (param_3 == 3) {
      *(int *)(param_1 + 0xc40) = param_1 + 0x210;
      goto LAB_0c24c0c4;
    }
    *(undefined4 *)(param_1 + 0xc40) = 0;
LAB_0c24c08a:
    iVar2 = FUN_0c2617ec(param_1,0x2cb45cc8,0x11);
  }
  if (iVar2 != 0) {
    uVar3 = FUN_0c24b5a0(iVar2,0x2cb4073c,0x12,0x2cb4076c,7);
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f | (byte)((uVar3 & 1) << 7);
    return 0;
  }
  if ((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 3) != 0) {
    if (param_3 - 2U < 2) {
      if (*(int *)((int)puVar6 + 4) < 0) {
LAB_0c24c1b4:
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f)) {
          if (((*(char *)(param_1 + 0xcdd) == '\n') || (*(byte *)(param_2 + 0x311) == 10)) ||
             (*(char *)(param_1 + 0xcdc) == '\x01')) {
            FUN_0c23f74c(param_1,0x2cb430a8);
            return 0x19;
          }
          if (*(byte *)(param_2 + 0x311) < 0x14) {
            *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x80;
          }
        }
        goto LAB_0c24c162;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) goto LAB_0c24c1a0;
    }
    else if (((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) || (param_3 == 1)) {
LAB_0c24c1a0:
      if (*(int *)(param_1 + 0xc04) == -1 && *(int *)(param_1 + 0xc00) == -1) goto LAB_0c24c1b4;
    }
  }
  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f;
LAB_0c24c162:
  if (*(char *)(param_1 + 0x126) < '\0') {
    *param_4 = 0x2cb430d4;
  }
  return 0;
}


