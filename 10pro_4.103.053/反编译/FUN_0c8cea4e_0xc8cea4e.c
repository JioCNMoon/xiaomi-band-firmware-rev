// FUN_0c8cea4e @ 0xc8cea4e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8cea4e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  int *unaff_r7;
  uint *puVar15;
  uint *puVar16;
  char in_ZR;
  int *piStack00000000;
  
  if (in_ZR == '\0') {
    piStack00000000 = (int *)0x2cdff378;
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0);
    return (undefined4 *)0x0;
  }
  piStack00000000 = unaff_r7 + 5;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  uVar5 = FUN_0c8cd300();
  if (((int)uVar5 < 1) || (pbVar13 = (byte *)unaff_r7[6], pbVar13 == (byte *)0x0)) {
    piStack00000000 = (int *)0x2cdff378;
    FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0);
    return (undefined4 *)0x0;
  }
  pbVar6 = pbVar13;
  if (uVar5 < 0xc) {
    pbVar6 = (byte *)FUN_0ca58054(0xc);
    func_0x0c595e30(pbVar6,pbVar13,uVar5);
    FUN_0c8ccdac(pbVar13);
    unaff_r7[6] = (int)pbVar6;
  }
  bVar1 = pbVar6[1];
  iVar7 = FUN_0c8fd1b8((uint)bVar1 << 2);
  *unaff_r7 = iVar7;
  if (iVar7 == 0) {
    piStack00000000 = (int *)0x2cdff378;
    FUN_0ca4ef40(3,0,_FUN_0c8cecf4,0x2cc66bd0);
    goto LAB_0c8ceb9a;
  }
  func_0x0c596e18(iVar7,0,(uint)bVar1 << 2);
  uVar3 = *(ushort *)(pbVar6 + 2);
  if ((((uint)uVar3 << 0x16) >> 0x18 & 6) == 0) {
    if (*pbVar6 < 0x11) {
      cVar2 = *(char *)(*pbVar6 + 0x2cdff3c0);
      *(char *)((int)unaff_r7 + 0x1d) = cVar2;
      if (cVar2 != '\0') {
        unaff_r7[8] = *(int *)(pbVar6 + 4);
        uVar5 = 0;
        if (((uint)uVar3 << 0x1b) >> 0x1d == 1) {
          puVar16 = (uint *)(pbVar6 + 0xc);
          puVar15 = puVar16 + pbVar6[1];
          if (pbVar6[1] != 0) {
            unaff_r7[3] = *unaff_r7 + -4;
            iVar7 = 0;
            do {
              uVar5 = *puVar16;
              unaff_r7[2] = uVar5 & 0xffffff;
              iVar8 = FUN_0c8ce4dc(puVar15,uVar5 & 0xffffff,0);
              if (iVar8 == 0) goto LAB_0c8ceb78;
              unaff_r7[0xb] = iVar8;
              unaff_r7[10] = (puVar15[1] << 4) >> 8;
              iVar10 = FUN_0c8fca9c(unaff_r7 + 7);
              if (iVar10 == 0) {
                piStack00000000 = (int *)0x2cdff378;
                FUN_0ca4ef40(3,0,_FUN_0c8cecdc,0x2cc66bd0);
                FUN_0c86d698(0,iVar8);
                goto LAB_0c8ceb78;
              }
              unaff_r7[1] = (uint)*(byte *)(iVar10 + 1);
              iVar12 = unaff_r7[3];
              *(int *)(iVar12 + 4) = iVar10;
              unaff_r7[3] = iVar12 + 4;
              FUN_0c86d698(0,iVar8);
              iVar7 = iVar7 + 1;
              puVar15 = (uint *)((int)puVar15 + unaff_r7[2]);
              puVar16 = puVar16 + 1;
              uVar5 = unaff_r7[1];
            } while (iVar7 < (int)(uint)pbVar6[1]);
          }
        }
        else {
          bVar1 = pbVar6[1];
          uVar11 = *(uint *)(pbVar6 + 8);
          pbVar13 = pbVar6 + 0xc;
          unaff_r7[10] = uVar11 / bVar1;
          if (pbVar6[1] != 0) {
            piVar14 = (int *)(*unaff_r7 + -4);
            iVar7 = 0;
            do {
              unaff_r7[0xb] = (int)pbVar13;
              iVar8 = FUN_0c8fca9c(unaff_r7 + 7);
              iVar7 = iVar7 + 1;
              pbVar13 = pbVar13 + uVar11 / bVar1;
              if (iVar8 == 0) {
                piStack00000000 = (int *)0x2cdff378;
                FUN_0ca4ef40(3,0,_FUN_0c8cecdc,0x2cc66bd0);
                goto LAB_0c8ceb78;
              }
              uVar5 = (uint)*(byte *)(iVar8 + 1);
              piVar14 = piVar14 + 1;
              *piVar14 = iVar8;
            } while (iVar7 < (int)(uint)pbVar6[1]);
          }
        }
        unaff_r7[3] = uVar5;
        puVar9 = (undefined4 *)FUN_0c8fd1b8(0x14);
        iVar7 = unaff_r7[3];
        if (puVar9 != (undefined4 *)0x0) {
          iVar8 = unaff_r7[5];
          *puVar9 = param_3;
          puVar9[1] = iVar8;
          *(char *)(puVar9 + 2) = (char)iVar7;
          *(undefined4 *)((int)puVar9 + 9) = 0;
          *(undefined4 *)((int)puVar9 + 0xd) = 0;
          puVar9[4] = 0;
          *(byte *)((int)puVar9 + 9) = pbVar6[1];
          *(byte *)((int)puVar9 + 10) =
               *(byte *)((int)puVar9 + 10) & 0xfe | (byte)*(undefined2 *)(pbVar6 + 2) & 1;
          iVar7 = *unaff_r7;
          *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(pbVar6 + 4);
          uVar4 = *(undefined2 *)(pbVar6 + 6);
          puVar9[4] = iVar7;
          *(undefined2 *)((int)puVar9 + 0xe) = uVar4;
          FUN_0c8ccdac(pbVar6);
          return puVar9;
        }
        piStack00000000 = (int *)0x2cdff378;
        FUN_0ca4ef40(3,0,_FUN_0c8cecf8,0x2cc66bd0);
        goto LAB_0c8ceb78;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r7 + 0x1d) = 0;
    }
    piStack00000000 = (int *)0x2cdff378;
    FUN_0ca4ef40(3,0,0x2cccb3ec,0x2cc66bd0);
  }
  else {
    piStack00000000 = (int *)0x2cdff378;
    FUN_0ca4ef40(3,0,0x2cccb410,0x2cc66bd0);
  }
LAB_0c8ceb78:
  uVar5 = (uint)pbVar6[1];
  if (uVar5 != 0) {
    iVar7 = 0;
    piVar14 = (int *)(*unaff_r7 + -4);
    do {
      while (piVar14 = piVar14 + 1, *piVar14 != 0) {
        FUN_0c8fca6c();
        uVar5 = (uint)pbVar6[1];
        iVar7 = iVar7 + 1;
        if ((int)uVar5 <= iVar7) goto LAB_0c8ceb94;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar5);
  }
LAB_0c8ceb94:
  FUN_0c8fd1cc(*unaff_r7);
LAB_0c8ceb9a:
  FUN_0c8fd1cc(0);
  FUN_0c8ccdac(pbVar6);
  return (undefined4 *)0x0;
}


