// FUN_0cb67adc @ 0xcb67adc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb67adc(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  byte *in_r12;
  int aiStack_24 [2];
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  uVar10 = (uint)*(ushort *)(param_3 + 2);
  if ((int)(uVar10 << 0x1e) < 0) {
    if (*(short *)(param_2 + 0x24) < 0) {
      uVar9 = 0x2cd1ee2c;
    }
    else {
      uVar9 = 0x2cd1ee3c;
    }
    FUN_0ca4ee80(pbVar7,uVar9);
    uVar10 = (uint)*(ushort *)(param_3 + 2);
  }
  uVar11 = (uint)*(ushort *)(param_2 + 0x24);
  if ((int)(uVar10 << 0x1f) < 0) {
    if ((int)(uVar11 << 0x1f) < 0) {
      FUN_0ca4ee80(pbVar7,0x2cd1ee48);
      uVar11 = (uint)*(ushort *)(param_2 + 0x24);
    }
    if ((int)(uVar11 << 0x14) < 0) {
      FUN_0ca4ee80(pbVar7,0x2cd1ee60);
      uVar11 = (uint)*(ushort *)(param_2 + 0x24);
    }
  }
  if ((int)(uVar11 << 0x16) < 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ee70);
    uVar11 = (uint)*(ushort *)(param_2 + 0x24);
  }
  if ((int)(uVar11 << 0x15) < 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ee80);
    uVar2 = *(ushort *)(param_3 + 2);
  }
  else {
    uVar2 = *(ushort *)(param_3 + 2);
  }
  if ((int)((uint)uVar2 << 0x1d) < 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ee90);
    uVar2 = *(ushort *)(param_2 + 0x24);
  }
  else {
    uVar2 = *(ushort *)(param_2 + 0x24);
  }
  if ((int)((uint)uVar2 << 0x1d) < 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1eea0);
  }
  FUN_0ca4ee80(pbVar7,0x2ccf4404);
  iVar8 = FUN_0cb70908(param_1,param_2,param_3);
  FUN_0ca4ee80(pbVar7,0x2cd1eeb4);
  FUN_0cb63064(pbVar7,*(undefined2 *)(param_2 + 0x24));
  aiStack_24[0] = param_2 + 0x36;
  uVar9 = func_0x0cbbb1f8(0x2cd1eebc);
  uVar9 = func_0x0cbbb0f0(0x2cd1eebc,0x5b,uVar9);
  FUN_0cb63f28(pbVar7,0x2cd1eebc,uVar9,aiStack_24,param_2 + 0x37,0);
  if (*(int *)(param_1 + 0x8c) << 0x12 < 0) {
    uVar9 = 0x2cd1eec8;
  }
  else {
    uVar9 = 0x2cd1eed8;
  }
  FUN_0ca4ee80(pbVar7,uVar9);
  if (*(int *)(param_1 + 0x8c) << 0x11 < 0) {
    uVar9 = 0x2cd1eee8;
  }
  else {
    uVar9 = 0x2cd1eef4;
  }
  FUN_0ca4ee80(pbVar7,uVar9);
  if ((int)((uint)*(byte *)(param_1 + 0xf7) << 0x1c) < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x5a) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(param_2 + 0x58) << 0x1c) < 0) {
        uVar9 = 0x2cd1ef04;
      }
      else {
        uVar9 = 0x2cd1ef10;
      }
      FUN_0ca4ee80(pbVar7,uVar9);
    }
    else {
      FUN_0ca4ee80(pbVar7,0x2cd1ef28);
    }
  }
  else {
    FUN_0ca4ee80(pbVar7,0x2cd1ef40);
  }
  if (iVar8 == 1) {
    FUN_0ca4ee80(pbVar7,0x2cd1ef80);
  }
  else if (iVar8 == 2) {
    FUN_0ca4ee80(pbVar7,0x2cd1ef58);
    FUN_0ca4ee80(pbVar7,0x2cd1ef68);
    FUN_0cb63064(pbVar7,*(undefined2 *)(param_3 + 2));
    FUN_0ca4ee80(pbVar7,0x2cbefbd8);
  }
  else if (iVar8 == 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ef70);
  }
  FUN_0ca4ee80(pbVar7,0x2ccf4404);
  if (*(int *)(param_1 + 0x8c) << 0x18 < 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ef94);
    cVar1 = *(char *)(param_3 + 0xe);
    if (cVar1 == '\x01') {
      FUN_0ca4ee80(pbVar7,0x2cd1efb4);
    }
    else if (cVar1 == '\x02') {
      FUN_0ca4ee80(pbVar7,0x2cd1efa8);
    }
    else if (cVar1 == '\0') {
      FUN_0ca4ee80(pbVar7,0x2cd1efc0);
    }
    else {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1efc4,*(undefined1 *)(param_3 + 0xe));
    }
  }
  else {
    FUN_0ca4ee80(pbVar7,0x2cd1efcc);
  }
  uVar10 = func_0x0cbbb1f8(pbVar7);
  if (uVar10 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cd1efe4,0x2cd1efe0);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar11 = 0xa0U - (int)pbVar6;
  if (uVar10 <= 0xa0U - (int)pbVar6) {
    uVar11 = uVar10;
  }
  bVar16 = *pbVar7;
  pbVar15 = pbVar7;
  if (uVar11 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar3 = false;
  in_r12 = pbVar15 + uVar11;
  pbVar14 = pbVar15;
  do {
    while( true ) {
      bVar16 = *pbVar14;
      pbVar7 = pbVar14 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar3 = true;
      pbVar14 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar3) {
      pbVar7 = pbVar14;
      if (pbVar15 + (uVar11 - 0x10000) == pbVar14) {
        if (uVar10 == uVar11) {
          if (bVar16 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar13 = pbVar15 + uVar11;
        in_r12 = (byte *)(uVar11 - (int)pbVar13);
        pbVar7 = pbVar13;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar14 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar7;
  uVar10 = uVar10 - ((int)pbVar7 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar14, in_r12 + (int)pbVar14 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar14 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar14 = pbVar13;
      if (pbVar7 + ((uVar11 - 1) - (int)pbVar13) != (byte *)0xffff) {
        pbVar14 = pbVar7;
      }
      break;
    }
  }
  bVar16 = pbVar14[1];
  pbVar14 = pbVar14 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar14[1];
    uVar11 = uVar11 + 1;
    pbVar14 = pbVar14 + 1;
  }
  pbVar7 = pbVar14;
  if (((int)uVar11 < (int)uVar10) && (bVar16 == 10)) {
    pbVar7 = pbVar14 + 1;
    bVar16 = pbVar14[1];
    uVar10 = uVar10 - ((int)pbVar7 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar10 = uVar10 - ((int)pbVar7 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar7 = 0;
  }
  uVar11 = (uint)*pbVar15;
  pbVar14 = pbVar15;
  if (uVar11 == 0x2d) {
    do {
      pbVar13 = pbVar14;
      pbVar14 = pbVar13 + 1;
    } while (*pbVar14 == 0x2d);
    pbVar6 = pbVar13 + (int)(pbVar6 + (1 - (int)pbVar15));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar11 < 0xe) && (-1 < (-0x2402 >> uVar11) << 0x1f)) {
      *pbVar15 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar15);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar15);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar15);
  }
  uRam2014cee0 = 0;
  if (bVar16 != 0) {
    *pbVar7 = bVar16;
  }
  piVar4 = piRam2014cedc;
  if (uVar10 == 0) goto FUN_0cbb5fa0;
  uVar11 = uVar10;
  if (0x9f < uVar10) {
    uVar11 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar15 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return -1;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar12 == iVar8 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar4);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar8;
  return -1;
}


