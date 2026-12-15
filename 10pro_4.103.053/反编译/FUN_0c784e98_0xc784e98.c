// FUN_0c784e98 @ 0xc784e98  (thumb)

undefined1 * FUN_0c784e98(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_2 < 0x110005) {
      if (0x10ffff < param_2) {
        switch(param_2) {
        case 0x110001:
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cdde860;
          break;
        case 0x110002:
          puVar7 = (undefined1 *)FUN_0ca58054(0xb8);
          if (puVar7 != (undefined1 *)0x0) {
            puVar4 = (undefined1 *)0x2cdde80c;
            puVar8 = puVar7 + 1;
            puVar10 = puVar7 + 0x34;
            *puVar7 = 3;
            do {
              iVar5 = *(int *)(puVar4 + 4);
              uVar2 = puVar4[1];
              iVar9 = iVar5 * 0xc;
              bVar1 = puVar4[2];
              uVar6 = *(undefined4 *)(puVar4 + 8);
              puVar8[1] = *puVar4;
              *(uint *)(puVar8 + 2) = (uint)bVar1;
              *(undefined1 **)(puVar8 + 0xd) = puVar10;
              *puVar8 = uVar2;
              *(int *)(puVar8 + 6) = *(int *)(puVar8 + 6) + iVar5;
              puVar4 = puVar4 + 0xc;
              func_0x0c595e30(puVar10,uVar6,iVar9);
              puVar10 = puVar10 + iVar9;
              puVar8 = puVar8 + 0x11;
            } while (puVar4 != (undefined1 *)0x2cdde830);
            return puVar7;
          }
LAB_0c7850de:
          FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
          FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
          return (undefined1 *)0x0;
        case 0x110003:
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cdde794;
          break;
        case 0x110004:
          iVar5 = 0x10;
          puVar7 = (undefined1 *)0x2cdde734;
          goto LAB_0c784fac;
        default:
          iVar5 = 6;
          puVar7 = (undefined1 *)0x2cdde8d8;
        }
        goto LAB_0c784f9e;
      }
      if (param_2 == 0x100000) {
        iVar5 = 5;
        puVar7 = (undefined1 *)0x2cddeda0;
        goto LAB_0c784f9e;
      }
      if (param_2 < 0x100001) {
        if (param_2 == 0xe0001) {
LAB_0c78503a:
          puVar7 = (undefined1 *)0x2cddee24;
          goto LAB_0c78503e;
        }
        if (param_2 == 0xf0000) goto LAB_0c784f2a;
      }
      else if (param_2 == 0x100001) goto LAB_0c78503a;
    }
    else {
      if (param_2 == 0xd00000) {
        iVar5 = 0xf;
        puVar7 = (undefined1 *)0x2cddebf0;
LAB_0c784fac:
        puVar4 = (undefined1 *)FUN_0ca58054(iVar5 * 0xc + 0x45);
        if (puVar4 == (undefined1 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
          FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
        }
        else {
          puVar8 = puVar4 + 1;
          puVar10 = puVar4 + 0x45;
          *puVar4 = 4;
          puVar11 = puVar7 + 0x30;
          do {
            iVar5 = *(int *)(puVar7 + 4);
            uVar2 = *puVar7;
            uVar3 = puVar7[1];
            bVar1 = puVar7[2];
            iVar9 = iVar5 * 0xc;
            uVar6 = *(undefined4 *)(puVar7 + 8);
            *(undefined1 **)(puVar8 + 0xd) = puVar10;
            puVar8[1] = uVar2;
            *puVar8 = uVar3;
            *(uint *)(puVar8 + 2) = (uint)bVar1;
            *(int *)(puVar8 + 6) = *(int *)(puVar8 + 6) + iVar5;
            puVar7 = puVar7 + 0xc;
            func_0x0c595e30(puVar10,uVar6,iVar9);
            puVar10 = puVar10 + iVar9;
            puVar8 = puVar8 + 0x11;
          } while (puVar11 != puVar7);
        }
        return puVar4;
      }
      if (param_2 == 0x32b0000) {
        puVar7 = (undefined1 *)FUN_0c784c7c(4,0x2cdde728);
        if (puVar7 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        FUN_0ca4ef40(6,0,0x2cc93894,0x2cc93870,0x2cdde70c,puVar7,*(undefined1 **)(puVar7 + 0xe),
                     puVar7 + 0x12,puVar7 + 0x12 == *(undefined1 **)(puVar7 + 0xe));
        return puVar7;
      }
    }
  }
  else {
    if (param_2 == 0x60000) {
      iVar5 = 6;
      puVar7 = (undefined1 *)0x2cdde9e0;
      goto LAB_0c784f9e;
    }
    if (param_2 < 0x60001) {
      if (param_2 == 0x30000) {
        iVar5 = 7;
        puVar7 = (undefined1 *)0x2cdded34;
        goto LAB_0c784f9e;
      }
      if (param_2 < 0x30001) {
        if (param_2 == 0x10000) {
          iVar5 = FUN_0c76ba24(2);
          if ((iVar5 - 1U < 10) || (iVar5 == 0x14)) {
            puVar7 = (undefined1 *)FUN_0ca58054(0xfe);
            if (puVar7 != (undefined1 *)0x0) {
              puVar4 = (undefined1 *)0x2cddeba8;
              puVar8 = puVar7 + 1;
              puVar10 = puVar7 + 0x56;
              *puVar7 = 5;
              do {
                iVar5 = *(int *)(puVar4 + 4);
                uVar2 = puVar4[1];
                iVar9 = iVar5 * 0xc;
                bVar1 = puVar4[2];
                uVar6 = *(undefined4 *)(puVar4 + 8);
                puVar8[1] = *puVar4;
                *(uint *)(puVar8 + 2) = (uint)bVar1;
                *(undefined1 **)(puVar8 + 0xd) = puVar10;
                *puVar8 = uVar2;
                *(int *)(puVar8 + 6) = *(int *)(puVar8 + 6) + iVar5;
                puVar4 = puVar4 + 0xc;
                func_0x0c595e30(puVar10,uVar6,iVar9);
                puVar10 = puVar10 + iVar9;
                puVar8 = puVar8 + 0x11;
              } while (puVar4 != (undefined1 *)0x2cddebe4);
              return puVar7;
            }
            goto LAB_0c7850de;
          }
          iVar5 = 0xe;
          puVar7 = (undefined1 *)0x2cddec5c;
          goto LAB_0c784fac;
        }
        if (param_2 == 0x20000) {
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cddeb30;
          goto LAB_0c784f9e;
        }
      }
      else {
        if (param_2 == 0x40000) {
LAB_0c784f2a:
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cddeab8;
LAB_0c784f9e:
          puVar4 = (undefined1 *)FUN_0ca58054(iVar5 * 0xc + 0x23);
          if (puVar4 == (undefined1 *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
            FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
          }
          else {
            puVar8 = puVar4 + 0x23;
            *puVar4 = 2;
            iVar5 = *(int *)(puVar7 + 4);
            uVar2 = puVar7[1];
            bVar1 = puVar7[2];
            iVar9 = iVar5 * 0xc;
            uVar6 = *(undefined4 *)(puVar7 + 8);
            puVar4[2] = *puVar7;
            puVar4[1] = uVar2;
            *(uint *)(puVar4 + 3) = (uint)bVar1;
            *(int *)(puVar4 + 7) = *(int *)(puVar4 + 7) + iVar5;
            *(undefined1 **)(puVar4 + 0xe) = puVar8;
            func_0x0c595e30(puVar8,uVar6,iVar9);
            iVar5 = *(int *)(puVar7 + 0x10);
            uVar2 = puVar7[0xd];
            uVar6 = *(undefined4 *)(puVar7 + 0x14);
            bVar1 = puVar7[0xe];
            puVar4[0x13] = puVar7[0xc];
            puVar4[0x12] = uVar2;
            *(uint *)(puVar4 + 0x14) = (uint)bVar1;
            *(undefined1 **)(puVar4 + 0x1f) = puVar8 + iVar9;
            *(int *)(puVar4 + 0x18) = *(int *)(puVar4 + 0x18) + iVar5;
            func_0x0c595e30(puVar8 + iVar9,uVar6,iVar5 * 0xc);
          }
          return puVar4;
        }
        if (param_2 == 0x50000) {
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cddea40;
          goto LAB_0c784f9e;
        }
      }
    }
    else {
      if (param_2 == 0xb0000) {
        iVar5 = 8;
        puVar7 = (undefined1 *)0x2cddef44;
        goto LAB_0c784f9e;
      }
      if (param_2 < 0xb0001) {
        if (param_2 == 0x90000) {
          iVar5 = 6;
          puVar7 = (undefined1 *)0x2cdde980;
          goto LAB_0c784f9e;
        }
        if (param_2 == 0xa0000) {
          iVar5 = 6;
          puVar7 = (undefined1 *)0x2cdde920;
          goto LAB_0c784f9e;
        }
      }
      else {
        if (param_2 == 0xd0000) {
          iVar5 = 8;
          puVar7 = (undefined1 *)0x2cddeecc;
          goto LAB_0c784f9e;
        }
        if ((param_2 == 0xd0001) || (param_2 == 0xb0001)) goto LAB_0c78503a;
      }
    }
  }
  puVar7 = (undefined1 *)0x2cddedf4;
LAB_0c78503e:
  puVar4 = (undefined1 *)FUN_0ca58054(0x36);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
    FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
  }
  else {
    *puVar4 = 1;
    iVar5 = *(int *)(puVar7 + 4);
    uVar6 = *(undefined4 *)(puVar7 + 8);
    uVar2 = *puVar7;
    bVar1 = puVar7[2];
    puVar4[1] = puVar7[1];
    puVar4[2] = uVar2;
    *(uint *)(puVar4 + 3) = (uint)bVar1;
    *(undefined1 **)(puVar4 + 0xe) = puVar4 + 0x12;
    *(int *)(puVar4 + 7) = *(int *)(puVar4 + 7) + iVar5;
    func_0x0c595e30(puVar4 + 0x12,uVar6,iVar5 * 0xc);
  }
  return puVar4;
}


