// FUN_0c07a5b4 @ 0xc07a5b4  (thumb)

int FUN_0c07a5b4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                uint *param_6,uint *param_7)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  int iStack_1e0;
  int iStack_1dc;
  char cStack_1d5;
  undefined4 uStack_1d4;
  uint *puStack_1d0;
  uint *puStack_1cc;
  code *pcStack_1c8;
  byte abStack_1c4 [4];
  uint uStack_1c0;
  uint *puStack_1bc;
  uint auStack_1b8 [100];
  undefined1 auStack_28 [4];
  
  puStack_1cc = auStack_1b8;
  uStack_1d4 = *(undefined4 *)(param_5 + 0x1c);
  pcStack_1c8 = (code *)&UNK_0c0eceb5;
  iStack_1dc = param_2;
  FUN_0c076d6a(uStack_1d4,0x200b7930);
  piVar3 = (int *)FUN_0c0735ec(&uStack_1d4);
  cStack_1d5 = '\0';
  iVar4 = FUN_0c45a2b8(&iStack_1dc,param_3,param_4,&uStack_1d4,*(undefined4 *)(param_5 + 4),param_6,
                       &cStack_1d5,piVar3,&puStack_1cc,&puStack_1d0,auStack_28);
  if (iVar4 != 0) {
    puVar11 = (undefined4 *)((byte)*param_7 & 1);
    bVar14 = ((byte)*param_7 & 1) == 0;
    if (!bVar14) {
      puVar11 = (undefined4 *)param_7[2];
    }
    if (bVar14) {
      param_7[1] = (uint)puVar11;
      *(byte *)param_7 = (byte)puVar11;
    }
    else {
      *puVar11 = 0;
    }
    if (!bVar14) {
      param_7[1] = 0;
    }
    if (cStack_1d5 != '\0') {
      uVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3,0x2d);
      FUN_0c076ece(param_7,uVar5);
    }
    uVar6 = (**(code **)(*piVar3 + 0x2c))(piVar3,0x30);
    puVar9 = puStack_1cc;
    do {
      puVar13 = puVar9;
      if (puStack_1d0 + -1 <= puVar13) break;
      puVar9 = puVar13 + 1;
    } while (*puVar13 == uVar6);
    bVar2 = (byte)*param_7;
    iVar4 = (int)puStack_1d0 - (int)puVar13;
    if ((bVar2 & 1) == 0) {
      iVar8 = 1;
      uVar6 = (uint)(bVar2 >> 1);
    }
    else {
      uVar6 = param_7[1];
      iVar8 = (*param_7 & 0xfffffffe) - 1;
    }
    uVar7 = iVar4 >> 2;
    if (uVar7 != 0) {
      if ((bVar2 & 1) == 0) {
        puVar9 = param_7 + 1;
      }
      else {
        puVar9 = (uint *)param_7[2];
      }
      if ((puVar13 < puVar9) || (puVar9 + uVar6 <= puVar13)) {
        uVar12 = uVar7 + uVar6;
        if (iVar8 - uVar6 < uVar7) {
          FUN_0c45d7d0(param_7,iVar8,uVar12 - iVar8,uVar6,uVar6);
        }
        if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
          puVar9 = (uint *)param_7[2];
        }
        else {
          puVar9 = param_7 + 1;
        }
        puVar10 = puVar9 + uVar6;
        for (; puStack_1d0 != puVar13; puVar13 = puVar13 + 1) {
          *puVar10 = *puVar13;
          puVar10 = puVar10 + 1;
        }
        pbVar1 = (byte *)((int)(puVar9 + uVar6) + iVar4);
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        bVar14 = -1 < (int)((uint)(byte)*param_7 << 0x1f);
        if (bVar14) {
          uVar12 = uVar12 * 2;
        }
        if (bVar14) {
          *(byte *)param_7 = (byte)uVar12;
        }
        else {
          param_7[1] = uVar12;
        }
      }
      else {
        FUN_0c0775c8(abStack_1c4,puVar13,puStack_1d0);
        if ((abStack_1c4[0] & 1) == 0) {
          uStack_1c0 = (uint)(abStack_1c4[0] >> 1);
          puStack_1bc = &uStack_1c0;
        }
        bVar2 = (byte)*param_7;
        if ((bVar2 & 1) == 0) {
          iVar4 = 1;
          uVar6 = (uint)(bVar2 >> 1);
        }
        else {
          uVar6 = param_7[1];
          iVar4 = (*param_7 & 0xfffffffe) - 1;
        }
        if (iVar4 - uVar6 < uStack_1c0) {
          FUN_0c078440(param_7,iVar4,(uStack_1c0 + uVar6) - iVar4,uVar6,uVar6,0,uStack_1c0,
                       puStack_1bc);
        }
        else if (uStack_1c0 != 0) {
          if ((bVar2 & 1) == 0) {
            puVar9 = param_7 + 1;
          }
          else {
            puVar9 = (uint *)param_7[2];
          }
          FUN_0c06ee2c(puVar9 + uVar6,puStack_1bc,uStack_1c0);
          uStack_1c0 = uStack_1c0 + uVar6;
          bVar14 = -1 < (int)((uint)(byte)*param_7 << 0x1f);
          if (bVar14) {
            *(char *)param_7 = (char)uStack_1c0 * '\x02';
          }
          if (!bVar14) {
            param_7[1] = uStack_1c0;
          }
          puVar9[uStack_1c0] = 0;
        }
        FUN_0c076980(abStack_1c4);
      }
    }
  }
  if ((iStack_1dc != 0) && (iVar4 = FUN_0c076bfc(), iVar4 == -1)) {
    iStack_1dc = 0;
  }
  bVar14 = iStack_1dc == 0;
  if ((param_3 == 0) || (iVar4 = FUN_0c076bfc(param_3), iStack_1e0 = param_3, iVar4 == -1)) {
    iStack_1e0 = 0;
  }
  iVar4 = iStack_1dc;
  if ((iStack_1e0 == 0) == bVar14) {
    *param_6 = *param_6 | 2;
  }
  FUN_0c06f082(&uStack_1d4);
  if (puStack_1cc != (uint *)0x0) {
    (*pcStack_1c8)();
  }
  return iVar4;
}


