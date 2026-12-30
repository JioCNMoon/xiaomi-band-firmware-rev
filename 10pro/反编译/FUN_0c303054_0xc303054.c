// FUN_0c303054 @ 0xc303054  (thumb)

undefined4 FUN_0c303054(uint param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint unaff_r5;
  ushort uVar12;
  ushort uVar13;
  bool bVar14;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb5735c,0x199);
    uVar10 = param_1;
LAB_0c3031a0:
    if (-1 < (int)(uVar10 << 0x1a)) {
      return 0;
    }
LAB_0c3031a4:
    iVar5 = FUN_0c3042a4(7);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0c130d20(7,0x2cb57468,0x2cd0026c,0xfb,unaff_r5);
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return 0;
  }
  pcVar11 = *(char **)(param_3 + 0xc);
  cVar1 = *pcVar11;
  if (cVar1 == '\x03') {
    uStack_24 = 0;
    uVar12 = *(ushort *)(pcVar11 + 4);
    uVar4 = *(ushort *)(pcVar11 + 6);
    if (param_2 == 0) {
      uStack_24 = (uint)uVar4 << 0x10;
      iVar5 = FUN_0c3042a4(7);
      if (iVar5 != 0) {
        FUN_0c130d20(7,0x2cb57588,0x2cd00248,uVar12,uVar4);
      }
      uStack_24 = CONCAT22(uVar4,(undefined2)uStack_24);
      uVar13 = uVar4;
    }
    else {
      iVar5 = FUN_0c3042a4(7);
      if (iVar5 != 0) {
        FUN_0c130d20(7,0x2cb57588,0x2cd00248,uVar4,uVar12);
      }
      uStack_24 = CONCAT22(uStack_24._2_2_,uVar4);
      uVar13 = uVar12;
      uVar12 = uVar4;
    }
    sVar2 = *(short *)(*(int *)(param_3 + 0xc) + 8);
    if (sVar2 == 0) {
      if (*(ushort *)(param_1 + 2) == uVar12) {
        *(ushort *)(param_1 + 4) = uVar13;
      }
      else if (*(ushort *)(param_1 + 4) == uVar13) {
        *(ushort *)(param_1 + 2) = uVar12;
      }
      else if (*(ushort *)(param_1 + 6) == uVar12) {
        *(ushort *)(param_1 + 8) = uVar13;
      }
      else if (*(ushort *)(param_1 + 8) == uVar13) {
        *(ushort *)(param_1 + 6) = uVar12;
      }
      puVar7 = (ushort *)FUN_0c2e935c(*(undefined4 *)(param_1 + 0x10),&UNK_0c3c2fa1,&uStack_24);
      if (puVar7 == (ushort *)0x0) {
        return 0;
      }
      if (param_2 == 0) {
        *puVar7 = uVar12;
      }
      else {
        puVar7[1] = uVar13;
      }
      *(undefined1 *)(puVar7 + 3) = 2;
      return 0;
    }
    if (sVar2 == 1) {
      return 0;
    }
    iVar5 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x10),&UNK_0c3c2fa1,&uStack_24);
    if (iVar5 == 0) {
      return 0;
    }
LAB_0c303184:
    getnameinfo(*(undefined4 *)(param_1 + 0x10),iVar5);
    return 0;
  }
  if (cVar1 == '\a') {
    uStack_24 = 0;
    uVar12 = *(ushort *)(pcVar11 + 6);
    uVar10 = (uint)uVar12;
    uVar9 = (uint)*(ushort *)(pcVar11 + 4);
    if (param_2 == 0) {
      uStack_24 = (uint)uVar12 << 0x10;
      uVar10 = (uint)*(ushort *)(pcVar11 + 4);
      uVar9 = (uint)uVar12;
    }
    iVar5 = FUN_0c3042a4(7);
    if (iVar5 != 0) {
      FUN_0c130d20(7,0x2cb5750c,0x2cd00224,uVar10,uVar9);
    }
    uStack_24 = CONCAT22((short)uVar9,(short)uVar10);
    iVar5 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x10),&UNK_0c3c2fcd,&uStack_24);
    if ((*(ushort *)(param_1 + 2) == uVar10) && (*(ushort *)(param_1 + 4) == uVar9)) {
      *(undefined4 *)(param_1 + 2) = 0;
    }
    else if (*(ushort *)(param_1 + 6) == uVar10) {
      uVar10 = (uint)*(ushort *)(param_1 + 8);
      bVar14 = uVar10 == uVar9;
      if (bVar14) {
        uVar10 = 0;
      }
      if (bVar14) {
        *(uint *)(param_1 + 6) = uVar10;
      }
    }
    if (iVar5 == 0) {
      return 0;
    }
    iVar6 = FUN_0c3042a4(7);
    if (iVar6 != 0) {
      FUN_0c130d20(7,0x2cb5754c,0x2cd00224,*(undefined2 *)(iVar5 + 4));
    }
    goto LAB_0c303184;
  }
  if (cVar1 != '\x02') {
    return 0;
  }
  uVar12 = *(ushort *)(pcVar11 + 4);
  unaff_r5 = (uint)uVar12;
  uVar9 = unaff_r5 - 3 & 0xffff;
  uVar10 = uRam201047a0;
  if (0x1c < uVar9) goto LAB_0c3031a0;
  uVar10 = (uint)*(byte *)(uVar9 + 0x2cd001d0);
  if (-1 < (int)((uRam201047a0 >> uVar10 | uRam201047a4 << (0x20 - uVar10 & 0xff) |
                 uRam201047a4 >> (uVar10 - 0x20 & 0xff)) << 0x1f)) {
    return 0;
  }
  uVar3 = *(undefined2 *)(pcVar11 + 6);
  if (unaff_r5 == 3) {
    if ((*(short *)(param_1 + 8) != 0) || (*(short *)(param_1 + 6) != 0)) {
      iVar5 = FUN_0c3042a4(3);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cb573f4,0x2cd0026c);
      return 0;
    }
    if (param_2 == 0) {
      *(undefined2 *)(param_1 + 6) = uVar3;
      iVar5 = FUN_0c3042a4(7);
      if (iVar5 != 0) {
LAB_0c30328c:
        FUN_0c130d20(7,0x2cb57420,0x2cd0026c,0xf6,*(undefined2 *)(param_1 + 6),
                     *(undefined2 *)(param_1 + 8));
        goto LAB_0c3032a0;
      }
      goto LAB_0c3032da;
    }
    *(undefined2 *)(param_1 + 8) = uVar3;
    iVar5 = FUN_0c3042a4(7);
    if (iVar5 != 0) goto LAB_0c30328c;
  }
  else {
    if (unaff_r5 != 0x19) goto LAB_0c3031a4;
    if ((*(short *)(param_1 + 4) == 0) && (*(short *)(param_1 + 2) == 0)) {
      if (param_2 == 0) {
        *(undefined2 *)(param_1 + 2) = uVar3;
      }
      else {
        *(undefined2 *)(param_1 + 4) = uVar3;
      }
      iVar5 = FUN_0c3042a4(7);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0c130d20(7,0x2cb573a4,0x2cd0026c,0xe6,*(undefined2 *)(param_1 + 2),
                   *(undefined2 *)(param_1 + 4));
      return 0;
    }
LAB_0c3032a0:
    if (param_2 == 0) {
LAB_0c3032da:
      puVar8 = (undefined2 *)screen_init(8);
      if (puVar8 == (undefined2 *)0x0) goto LAB_0c303374;
      *puVar8 = uVar3;
      puVar8[2] = uVar12;
      puVar8[1] = 0;
      *(undefined1 *)(puVar8 + 3) = 1;
      goto LAB_0c3032bc;
    }
  }
  puVar8 = (undefined2 *)screen_init(8);
  if (puVar8 == (undefined2 *)0x0) {
LAB_0c303374:
    iVar5 = FUN_0c3042a4(3);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb5749c);
    return 0;
  }
  puVar8[1] = uVar3;
  puVar8[2] = uVar12;
  *puVar8 = 0;
  *(undefined1 *)(puVar8 + 3) = 1;
LAB_0c3032bc:
  iVar5 = FUN_0c3042a4(7);
  if (iVar5 != 0) {
    FUN_0c130d20(7,0x2cb574d4,0x2cd00288,unaff_r5);
  }
  FUN_0c2e9268(*(undefined4 *)(param_1 + 0x10),puVar8);
  return 0;
}


