// FUN_0cb683fc @ 0xcb683fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

byte * FUN_0cb683fc(int *param_1,ushort *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ushort *puVar12;
  byte *pbVar13;
  undefined4 unaff_r6;
  undefined4 *puVar14;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar15;
  byte bVar16;
  undefined4 unaff_r9;
  byte *in_r12;
  undefined4 in_lr;
  
  pbVar5 = (byte *)FUN_0cb5f1a4();
  if (-1 < iRam200f7ee8 << 0x1e) {
    return pbVar5;
  }
  iVar6 = func_0x0cbbb1f8();
  bVar16 = (byte)param_2[4];
  if (bVar16 == 3) {
    uVar9 = 0x53;
  }
  else if (bVar16 < 4) {
    if (bVar16 == 1) {
      uVar9 = 0x4c;
    }
    else if (bVar16 == 2) {
      uVar9 = 0x52;
    }
    else {
      uVar9 = 0x3f;
    }
  }
  else if (bVar16 == 0xff) {
    uVar9 = 0x2a;
  }
  else {
    uVar9 = 0x3f;
  }
  FUN_0ca468b8(pbVar5 + iVar6,0x2cd1f284,*(undefined4 *)(param_2 + 2),uVar9,
               (uint)*param_2 - (uint)param_2[1]);
  if ((param_3 & 1) != 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1f294);
  }
  if ((param_3 & 2) == 0) {
    uVar9 = 0x2cd1f2b4;
  }
  else {
    uVar9 = 0x2cd1f2a4;
  }
  FUN_0ca4ee80(pbVar5,uVar9);
  iVar6 = func_0x0cbbb1f8(pbVar5);
  uVar9 = FUN_0cb5fba0(param_1);
  FUN_0ca468b8(pbVar5 + iVar6,0x2cd1f2c4,uVar9);
  iVar6 = *param_1;
  if (iVar6 != 0) {
    FUN_0ca4ee80(pbVar5,0x2cbd8db4);
    puVar14 = (undefined4 *)*param_1;
    if (puVar14 != (undefined4 *)0x0) {
      iVar15 = 3;
      do {
        puVar12 = (ushort *)*puVar14;
        iVar7 = func_0x0cbbb1f8(pbVar5);
        bVar16 = (byte)puVar12[4];
        if (bVar16 == 3) {
          iVar6 = 0x53;
        }
        else if (bVar16 < 4) {
          if (bVar16 == 1) {
            iVar6 = 0x4c;
          }
          else if (bVar16 == 2) {
            iVar6 = 0x52;
          }
          else {
            iVar6 = 0x3f;
          }
        }
        else if (bVar16 == 0xff) {
          iVar6 = 0x2a;
        }
        else {
          iVar6 = 0x3f;
        }
        FUN_0ca468b8(pbVar5 + iVar7,0x2cd1f2d0,*(undefined4 *)(puVar12 + 2),iVar6,
                     (uint)*puVar12 - (uint)puVar12[1]);
        iVar15 = iVar15 + -1;
        if (iVar15 == 0) {
          FUN_0ca4ee80(pbVar5,0x2cc1b65c);
          goto LAB_0cb684de;
        }
        puVar14 = (undefined4 *)puVar14[-2];
      } while (puVar14 != (undefined4 *)0x0);
    }
    iVar15 = func_0x0cbbb1f8(pbVar5);
    iVar6 = 0;
    pbVar5[iVar15 + -1] = 0;
LAB_0cb684de:
    FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  }
  uVar3 = func_0x0cbbb1f8(pbVar5);
  if (uVar3 == 0) {
    return (byte *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1f2dc,iVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7
               ,unaff_r8,unaff_r9);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar4;
  if (uVar3 <= 0xa0U - (int)pbVar4) {
    uVar8 = uVar3;
  }
  bVar16 = *pbVar5;
  pbVar13 = pbVar5;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar13 + uVar8;
  pbVar11 = pbVar13;
  do {
    while( true ) {
      bVar16 = *pbVar11;
      pbVar5 = pbVar11 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar1 = true;
      pbVar11 = pbVar5;
      if (pbVar5 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar5 = pbVar11;
      if (pbVar13 + (uVar8 - 0x10000) == pbVar11) {
        if (uVar3 != uVar8) {
          pbVar10 = pbVar13 + uVar8;
          in_r12 = (byte *)(uVar8 - (int)pbVar10);
          pbVar5 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar16 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = pbVar5;
  } while (pbVar5 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar5;
  uVar3 = uVar3 - ((int)pbVar5 - (int)pbVar13);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar11, in_r12 + (int)pbVar11 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar11 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar11 = pbVar10;
      if (pbVar5 + ((uVar8 - 1) - (int)pbVar10) != (byte *)0xffff) {
        pbVar11 = pbVar5;
      }
      break;
    }
  }
  bVar16 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar11[1];
    uVar8 = uVar8 + 1;
    pbVar11 = pbVar11 + 1;
  }
  pbVar5 = pbVar11;
  if (((int)uVar8 < (int)uVar3) && (bVar16 == 10)) {
    pbVar5 = pbVar11 + 1;
    bVar16 = pbVar11[1];
    uVar3 = uVar3 - ((int)pbVar5 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar3 = uVar3 - ((int)pbVar5 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar5 = 0;
  }
  uVar8 = (uint)*pbVar13;
  pbVar11 = pbVar13;
  if (uVar8 == 0x2d) {
    do {
      pbVar10 = pbVar11;
      pbVar11 = pbVar10 + 1;
    } while (*pbVar11 == 0x2d);
    pbVar4 = pbVar10 + (int)(pbVar4 + (1 - (int)pbVar13));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar15 = 0;
      do {
        iVar15 = iVar15 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar15);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar13 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar5[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar13);
  }
  else if (pbVar5[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar13);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar13);
  }
  uRam2014cee0 = 0;
  if (bVar16 != 0) {
    *pbVar5 = bVar16;
  }
  piVar2 = piRam2014cedc;
  if (uVar3 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar3;
  if (0x9f < uVar3) {
    uVar8 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar13 = pbVar5;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (byte *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar14 = (undefined4 *)FUN_0ca40254();
    *puVar14 = 0x16;
    return (byte *)0xffffffff;
  }
  iVar15 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar6,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar15) {
    if (iVar15 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar6 = *piRam2014cedc;
    if (iVar6 == iVar15) {
      *piRam2014cedc = iVar15 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar6 == iVar15 && in_r12 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  pbVar5 = (byte *)FUN_0ca67ffc(piVar2);
  if (-1 < (int)pbVar5) {
    return pbVar5;
  }
  iVar6 = -(int)pbVar5;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar6;
  return (byte *)0xffffffff;
}


