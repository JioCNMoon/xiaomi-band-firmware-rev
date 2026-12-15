// FUN_0c78534c @ 0xc78534c  (thumb)

undefined1 * FUN_0c78534c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined1 *puVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  if (param_4 < param_1) {
    FUN_0ca4ef40(3,0,0x2cc93918,0x2cc93848,0x2cddefbc);
    return (undefined1 *)0x0;
  }
  uVar4 = FUN_0c76ba24(5);
  uVar9 = (uint)uVar4;
  if (uVar9 == 2) {
LAB_0c7853c2:
    uVar9 = 1;
  }
  else if (uVar9 - 0x81 < 4) {
    switch(uVar9) {
    case 0x82:
      uVar9 = 2;
      break;
    case 0x83:
      uVar9 = 3;
      break;
    case 0x84:
      uVar9 = 4;
      break;
    default:
      goto LAB_0c7853c2;
    }
  }
  else {
    uVar9 = 0;
  }
  uVar9 = uVar9 | param_1 << 0x10;
  if (uVar9 == 0xe0000) {
    iVar6 = 8;
    puVar8 = (undefined1 *)0x2cddee54;
    goto FUN_0c784d0c;
  }
  if (uVar9 < 0xe0001) {
    if (uVar9 == 0x60000) {
      iVar6 = 6;
      puVar8 = (undefined1 *)0x2cdde9e0;
      goto FUN_0c784d0c;
    }
    if (uVar9 < 0x60001) {
      if (uVar9 == 0x30000) {
        iVar6 = 7;
        puVar8 = (undefined1 *)0x2cdded34;
        goto FUN_0c784d0c;
      }
      if (uVar9 < 0x30001) {
        if (uVar9 == 0x10000) {
          iVar6 = FUN_0c76ba24(2);
          if ((iVar6 - 1U < 10) || (iVar6 == 0x14)) {
            puVar8 = (undefined1 *)FUN_0ca58054(0xfe);
            if (puVar8 != (undefined1 *)0x0) {
              puVar5 = (undefined1 *)0x2cddeba8;
              puVar10 = puVar8 + 1;
              puVar12 = puVar8 + 0x56;
              *puVar8 = 5;
              do {
                iVar6 = *(int *)(puVar5 + 4);
                uVar2 = puVar5[1];
                iVar11 = iVar6 * 0xc;
                bVar1 = puVar5[2];
                uVar7 = *(undefined4 *)(puVar5 + 8);
                puVar10[1] = *puVar5;
                *(uint *)(puVar10 + 2) = (uint)bVar1;
                *(undefined1 **)(puVar10 + 0xd) = puVar12;
                *puVar10 = uVar2;
                *(int *)(puVar10 + 6) = *(int *)(puVar10 + 6) + iVar6;
                puVar5 = puVar5 + 0xc;
                func_0x0c595e30(puVar12,uVar7,iVar11);
                puVar12 = puVar12 + iVar11;
                puVar10 = puVar10 + 0x11;
              } while (puVar5 != (undefined1 *)0x2cddebe4);
              return puVar8;
            }
            goto LAB_0c7850de;
          }
          iVar6 = 0xe;
          puVar8 = (undefined1 *)0x2cddec5c;
          goto LAB_0c784fac;
        }
        if (uVar9 == 0x20000) {
          iVar6 = 8;
          puVar8 = (undefined1 *)0x2cddeb30;
          goto FUN_0c784d0c;
        }
      }
      else {
        if (uVar9 == 0x40000) {
LAB_0c784f2a:
          iVar6 = 8;
          puVar8 = (undefined1 *)0x2cddeab8;
FUN_0c784d0c:
          puVar5 = (undefined1 *)FUN_0ca58054(iVar6 * 0xc + 0x23);
          if (puVar5 == (undefined1 *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
            FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
          }
          else {
            puVar10 = puVar5 + 0x23;
            *puVar5 = 2;
            iVar6 = *(int *)(puVar8 + 4);
            uVar2 = puVar8[1];
            bVar1 = puVar8[2];
            iVar11 = iVar6 * 0xc;
            uVar7 = *(undefined4 *)(puVar8 + 8);
            puVar5[2] = *puVar8;
            puVar5[1] = uVar2;
            *(uint *)(puVar5 + 3) = (uint)bVar1;
            *(int *)(puVar5 + 7) = *(int *)(puVar5 + 7) + iVar6;
            *(undefined1 **)(puVar5 + 0xe) = puVar10;
            func_0x0c595e30(puVar10,uVar7,iVar11);
            iVar6 = *(int *)(puVar8 + 0x10);
            uVar2 = puVar8[0xd];
            uVar7 = *(undefined4 *)(puVar8 + 0x14);
            bVar1 = puVar8[0xe];
            puVar5[0x13] = puVar8[0xc];
            puVar5[0x12] = uVar2;
            *(uint *)(puVar5 + 0x14) = (uint)bVar1;
            *(undefined1 **)(puVar5 + 0x1f) = puVar10 + iVar11;
            *(int *)(puVar5 + 0x18) = *(int *)(puVar5 + 0x18) + iVar6;
            func_0x0c595e30(puVar10 + iVar11,uVar7,iVar6 * 0xc);
          }
          return puVar5;
        }
        if (uVar9 == 0x50000) {
          iVar6 = 8;
          puVar8 = (undefined1 *)0x2cddea40;
          goto FUN_0c784d0c;
        }
      }
    }
    else {
      if (uVar9 == 0xb0000) {
        iVar6 = 8;
        puVar8 = (undefined1 *)0x2cddef44;
        goto FUN_0c784d0c;
      }
      if (uVar9 < 0xb0001) {
        if (uVar9 == 0x90000) {
          iVar6 = 6;
          puVar8 = (undefined1 *)0x2cdde980;
          goto FUN_0c784d0c;
        }
        if (uVar9 == 0xa0000) {
          iVar6 = 6;
          puVar8 = (undefined1 *)0x2cdde920;
          goto FUN_0c784d0c;
        }
      }
      else {
        if (uVar9 == 0xd0000) {
          iVar6 = 8;
          puVar8 = (undefined1 *)0x2cddeecc;
          goto FUN_0c784d0c;
        }
        if ((uVar9 == 0xd0001) || (uVar9 == 0xb0001)) goto LAB_0c78503a;
      }
    }
  }
  else if (uVar9 < 0x110005) {
    if (0x10ffff < uVar9) {
      switch(uVar9) {
      case 0x110001:
        iVar6 = 8;
        puVar8 = (undefined1 *)0x2cdde860;
        break;
      case 0x110002:
        puVar8 = (undefined1 *)FUN_0ca58054(0xb8);
        if (puVar8 != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)0x2cdde80c;
          puVar10 = puVar8 + 1;
          puVar12 = puVar8 + 0x34;
          *puVar8 = 3;
          do {
            iVar6 = *(int *)(puVar5 + 4);
            uVar2 = puVar5[1];
            iVar11 = iVar6 * 0xc;
            bVar1 = puVar5[2];
            uVar7 = *(undefined4 *)(puVar5 + 8);
            puVar10[1] = *puVar5;
            *(uint *)(puVar10 + 2) = (uint)bVar1;
            *(undefined1 **)(puVar10 + 0xd) = puVar12;
            *puVar10 = uVar2;
            *(int *)(puVar10 + 6) = *(int *)(puVar10 + 6) + iVar6;
            puVar5 = puVar5 + 0xc;
            func_0x0c595e30(puVar12,uVar7,iVar11);
            puVar12 = puVar12 + iVar11;
            puVar10 = puVar10 + 0x11;
          } while (puVar5 != (undefined1 *)0x2cdde830);
          return puVar8;
        }
LAB_0c7850de:
        FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
        FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
        return (undefined1 *)0x0;
      case 0x110003:
        iVar6 = 8;
        puVar8 = (undefined1 *)0x2cdde794;
        break;
      case 0x110004:
        iVar6 = 0x10;
        puVar8 = (undefined1 *)0x2cdde734;
        goto LAB_0c784fac;
      default:
        iVar6 = 6;
        puVar8 = (undefined1 *)0x2cdde8d8;
      }
      goto FUN_0c784d0c;
    }
    if (uVar9 == 0x100000) {
      iVar6 = 5;
      puVar8 = (undefined1 *)0x2cddeda0;
      goto FUN_0c784d0c;
    }
    if (uVar9 < 0x100001) {
      if (uVar9 == 0xe0001) {
LAB_0c78503a:
        puVar8 = (undefined1 *)0x2cddee24;
        goto LAB_0c78503e;
      }
      if (uVar9 == 0xf0000) goto LAB_0c784f2a;
    }
    else if (uVar9 == 0x100001) goto LAB_0c78503a;
  }
  else {
    if (uVar9 == 0xd00000) {
      iVar6 = 0xf;
      puVar8 = (undefined1 *)0x2cddebf0;
LAB_0c784fac:
      puVar5 = (undefined1 *)FUN_0ca58054(iVar6 * 0xc + 0x45);
      if (puVar5 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
        FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
      }
      else {
        puVar10 = puVar5 + 1;
        puVar12 = puVar5 + 0x45;
        *puVar5 = 4;
        puVar13 = puVar8 + 0x30;
        do {
          iVar6 = *(int *)(puVar8 + 4);
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          bVar1 = puVar8[2];
          iVar11 = iVar6 * 0xc;
          uVar7 = *(undefined4 *)(puVar8 + 8);
          *(undefined1 **)(puVar10 + 0xd) = puVar12;
          puVar10[1] = uVar2;
          *puVar10 = uVar3;
          *(uint *)(puVar10 + 2) = (uint)bVar1;
          *(int *)(puVar10 + 6) = *(int *)(puVar10 + 6) + iVar6;
          puVar8 = puVar8 + 0xc;
          func_0x0c595e30(puVar12,uVar7,iVar11);
          puVar12 = puVar12 + iVar11;
          puVar10 = puVar10 + 0x11;
        } while (puVar13 != puVar8);
      }
      return puVar5;
    }
    if (uVar9 == 0x32b0000) {
      puVar8 = (undefined1 *)FUN_0c784c7c(4,0x2cdde728);
      if (puVar8 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      FUN_0ca4ef40(6,0,0x2cc93894,0x2cc93870,0x2cdde70c,puVar8,*(undefined1 **)(puVar8 + 0xe),
                   puVar8 + 0x12,puVar8 + 0x12 == *(undefined1 **)(puVar8 + 0xe));
      return puVar8;
    }
  }
  puVar8 = (undefined1 *)0x2cddedf4;
LAB_0c78503e:
  puVar5 = (undefined1 *)FUN_0ca58054(0x36);
  if (puVar5 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8,unaff_r7,unaff_r4);
    FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
  }
  else {
    *puVar5 = 1;
    iVar6 = *(int *)(puVar8 + 4);
    uVar7 = *(undefined4 *)(puVar8 + 8);
    uVar2 = *puVar8;
    bVar1 = puVar8[2];
    puVar5[1] = puVar8[1];
    puVar5[2] = uVar2;
    *(uint *)(puVar5 + 3) = (uint)bVar1;
    *(undefined1 **)(puVar5 + 0xe) = puVar5 + 0x12;
    *(int *)(puVar5 + 7) = *(int *)(puVar5 + 7) + iVar6;
    func_0x0c595e30(puVar5 + 0x12,uVar7,iVar6 * 0xc);
  }
  return puVar5;
}


