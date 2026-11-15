//  @ 0xc427ca4  (thumb)

void FUN_0c427ca4(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  byte bStack_24;
  byte abStack_23 [3];
  uint uStack_20;
  byte *pbStack_1c;
  
  iVar2 = func_0x0c34f5b8();
  if (iVar2 != 0) {
LAB_0c427cbc:
    *param_2 = 0;
    uVar12 = func_0x0c34f608(param_1);
    *(undefined4 *)(param_2 + 4) = uVar12;
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0xe);
  uVar11 = uVar1 & 0x10;
  if ((uVar1 & 0x10) != 0) goto LAB_0c427cbc;
  if (-1 < (int)((uint)uVar1 << 0x15)) {
    return;
  }
  pcVar3 = (char *)func_0x0c34f43c(param_1);
  if (*pcVar3 != '#') {
    *param_2 = (char)uVar11;
    uVar12 = func_0x0c34f43c(param_1);
    uVar13 = func_0x0c066578(uVar12,uVar11);
    uVar12 = func_0x0c4866c8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    *(undefined4 *)(param_2 + 4) = uVar12;
    return;
  }
  *param_2 = 1;
  pcVar3 = (char *)func_0x0c34f43c(param_1);
  uVar11 = 0xff000000;
  if (*pcVar3 != '#') goto LAB_0c427d7a;
  uVar12 = func_0x0c434888(pcVar3 + 1);
  func_0x0c0781a8(&bStack_24,pcVar3 + 1,uVar12);
  pbVar9 = pbStack_1c;
  uVar5 = uStack_20;
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    pbVar9 = abStack_23;
    uVar5 = (uint)(bStack_24 >> 1);
  }
  pbVar10 = pbVar9 + uVar5;
  for (; pbVar10 != pbVar9; pbVar9 = pbVar9 + 1) {
    bVar8 = *pbVar9;
    if (bVar8 - 0x61 < 0x1a) {
      bVar8 = bVar8 - 0x20;
    }
    *pbVar9 = bVar8;
  }
  if ((int)((uint)bStack_24 << 0x1f) < 0) {
    pbVar9 = pbStack_1c;
    if (uStack_20 == 3) {
LAB_0c427d42:
      iVar2 = FUN_0c4220b4(pbVar9,1);
      iVar4 = FUN_0c4220b4(pbVar9 + 1);
      uVar11 = (iVar2 * 0x11 & 0xffU) << 0x10 | 0xff000000 | (iVar4 * 0x11 & 0xffU) << 8;
      iVar2 = FUN_0c4220b4(pbVar9 + 2,1);
      uVar5 = iVar2 * 0x11;
    }
    else {
      if (uStack_20 != 6) {
        if (uStack_20 == 4) {
LAB_0c427ddc:
          iVar2 = FUN_0c4220b4(pbVar9,1);
          iVar4 = FUN_0c4220b4(pbVar9 + 1);
          iVar6 = FUN_0c4220b4(pbVar9 + 2,1);
          uVar11 = (iVar2 * 0x11 & 0xffU) << 0x10 | (iVar4 * 0x11 & 0xffU) << 8 |
                   iVar6 * 0x11 & 0xffU;
          iVar2 = FUN_0c4220b4(pbVar9 + 3,1);
          iVar2 = iVar2 * 0x11;
        }
        else {
          if (uStack_20 != 8) goto LAB_0c427d72;
LAB_0c427e2e:
          uVar11 = FUN_0c4220b4(pbVar9,2);
          uVar5 = FUN_0c4220b4(pbVar9 + 2);
          uVar7 = FUN_0c4220b4(pbVar9 + 4,2);
          uVar11 = (uVar11 & 0xff) << 0x10 | (uVar5 & 0xff) << 8 | uVar7 & 0xff;
          iVar2 = FUN_0c4220b4(pbVar9 + 6,2);
        }
        uVar11 = uVar11 | iVar2 << 0x18;
        goto LAB_0c427d72;
      }
LAB_0c427daa:
      uVar11 = FUN_0c4220b4(pbVar9,2);
      uVar5 = FUN_0c4220b4(pbVar9 + 2);
      uVar11 = (uVar11 & 0xff) << 0x10 | 0xff000000 | (uVar5 & 0xff) << 8;
      uVar5 = FUN_0c4220b4(pbVar9 + 4,2);
    }
    uVar11 = uVar11 | uVar5 & 0xff;
  }
  else {
    bStack_24 = bStack_24 >> 1;
    if (bStack_24 == 3) {
      pbVar9 = abStack_23;
      goto LAB_0c427d42;
    }
    if (bStack_24 == 6) {
      pbVar9 = abStack_23;
      goto LAB_0c427daa;
    }
    if (bStack_24 == 4) {
      pbVar9 = abStack_23;
      goto LAB_0c427ddc;
    }
    if (bStack_24 == 8) {
      pbVar9 = abStack_23;
      goto LAB_0c427e2e;
    }
  }
LAB_0c427d72:
  func_0x0c0761d8(&bStack_24);
LAB_0c427d7a:
  *(uint *)(param_2 + 4) = uVar11;
  return;
}


