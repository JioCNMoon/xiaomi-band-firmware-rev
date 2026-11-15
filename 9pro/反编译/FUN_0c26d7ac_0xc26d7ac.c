//  @ 0xc26d7ac  (thumb)

undefined1 * FUN_0c26d7ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  
  if (0x2712 < param_1) {
    return (undefined1 *)0x0;
  }
  uVar1 = func_0x0c2606ac(5);
  uVar7 = (uint)uVar1;
  if (uVar7 == 2) {
LAB_0c26d892:
    uVar7 = 1;
  }
  else if (uVar7 - 0x81 < 4) {
    switch(uVar7) {
    case 0x82:
      uVar7 = 2;
      break;
    case 0x83:
      uVar7 = 3;
      break;
    case 0x84:
      uVar7 = 4;
      break;
    default:
      goto LAB_0c26d892;
    }
  }
  else {
    uVar7 = func_0x0c2606ac(0xc);
    lVar9 = func_0x0c2606ac(1);
    if (lVar9 == 2) {
      iVar3 = func_0x0c2606ac(10);
LAB_0c26d840:
      if (iVar3 == 5) {
        if (uVar7 < 7) {
          if (uVar7 < 4) {
            if (uVar7 - 1 < 3) {
              uVar7 = 5;
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 6;
          }
        }
        else if (uVar7 == 0xf) {
          uVar7 = 6;
        }
        else {
          uVar7 = 0;
        }
        goto LAB_0c26d7e2;
      }
    }
    else {
      uVar5 = FUN_0c265498(uVar7);
      piVar4 = (int *)func_0x0c2622f8(uVar5,0x26);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar4;
        func_0x0c26081c(uVar5);
        goto LAB_0c26d840;
      }
      func_0x0c06b0e8(6,0x2c6b8206,0x2c6bf31a,0x2c6b8d7f);
      func_0x0c26081c(uVar5);
    }
    uVar7 = 0;
  }
LAB_0c26d7e2:
  uVar7 = uVar7 | param_1 << 0x10;
  if (uVar7 == 0x90000) {
    puVar2 = (undefined1 *)func_0x0c071170(0x7b);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    *puVar2 = 1;
    puVar2[1] = 1;
    puVar2[3] = 6;
    puVar2[7] = 9;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 **)(puVar2 + 0xb) = puVar2 + 0xf;
    func_0x0c4349f0(puVar2 + 0xf,0x200a8912,0x3c,0,param_4);
    uVar6 = 0x30;
    uVar5 = 0x200a871a;
    puVar8 = puVar2 + 0x4b;
    goto LAB_0c26dd46;
  }
  if (uVar7 < 0x90001) {
    if (uVar7 == 0x30000) {
      puVar2 = (undefined1 *)func_0x0c071170(0xad);
      if (puVar2 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      puVar8 = puVar2 + 0x1d;
      *puVar2 = 2;
      puVar2[7] = 9;
      puVar2[2] = 0;
      puVar2[1] = 1;
      puVar2[3] = 1;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      *(undefined1 **)(puVar2 + 0xb) = puVar8;
      func_0x0c4349f0(puVar8,0x200a85e2,0x30,9,param_4);
      func_0x0c4349f0(puVar2 + 0x4d,0x200a8642,0x3c);
      uVar5 = 0x200a87fe;
      puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
      uVar6 = 0x24;
      puVar2[0x10] = 1;
      puVar2[0xf] = 1;
      puVar2[0x11] = 3;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
      puVar2[0x14] = 0;
      puVar2[0x15] = 3;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      *(undefined1 **)(puVar2 + 0x19) = puVar8;
      goto LAB_0c26dd46;
    }
    if (uVar7 < 0x30001) {
      if (uVar7 == 0x20000) {
        puVar2 = (undefined1 *)func_0x0c071170(0xc5);
        if (puVar2 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        puVar8 = puVar2 + 0x1d;
        *puVar2 = 2;
        puVar2[7] = 10;
        puVar2[2] = 0;
        puVar2[1] = 1;
        puVar2[3] = 1;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        *(undefined1 **)(puVar2 + 0xb) = puVar8;
        func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
        func_0x0c4349f0(puVar2 + 0x59,0x200a8642,0x3c);
        uVar5 = 0x200a89c6;
        puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
        puVar2[0x11] = 3;
        uVar6 = 0x30;
        puVar2[0x10] = 1;
        puVar2[0xf] = 1;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        puVar2[0x14] = 0;
        puVar2[0x15] = 4;
        puVar2[0x16] = 0;
        puVar2[0x17] = 0;
        puVar2[0x18] = 0;
        *(undefined1 **)(puVar2 + 0x19) = puVar8;
      }
      else if (uVar7 < 0x20001) {
        if (uVar7 == 0x10000) {
          puVar2 = (undefined1 *)func_0x0c071170(0x129);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar8 = puVar2 + 0x39;
          *puVar2 = 4;
          *(undefined1 **)(puVar2 + 0xb) = puVar8;
          puVar2[7] = 10;
          puVar2[2] = 0;
          puVar2[1] = 1;
          puVar2[3] = 1;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
          func_0x0c4349f0(puVar2 + 0x75,0x200a8642,0x3c);
          uVar5 = 0x200a89c6;
          puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
          puVar2[0x10] = 1;
          puVar2[0xf] = 1;
          puVar2[0x11] = 3;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2[0x14] = 0;
          puVar2[0x15] = 4;
          puVar2[0x16] = 0;
          puVar2[0x17] = 0;
          puVar2[0x18] = 0;
          *(undefined1 **)(puVar2 + 0x19) = puVar8;
        }
        else {
          if (uVar7 != 0x10005) goto LAB_0c26d818;
          puVar2 = (undefined1 *)func_0x0c071170(0x129);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar8 = puVar2 + 0x39;
          *puVar2 = 4;
          *(undefined1 **)(puVar2 + 0xb) = puVar8;
          puVar2[7] = 10;
          puVar2[2] = 0;
          puVar2[1] = 1;
          puVar2[3] = 1;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
          func_0x0c4349f0(puVar2 + 0x75,0x200a867e,0x3c);
          puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
          uVar5 = 0x200a89f6;
          puVar2[0x10] = 1;
          puVar2[0xf] = 1;
          puVar2[0x11] = 3;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2[0x14] = 0;
          puVar2[0x15] = 4;
          puVar2[0x16] = 0;
          puVar2[0x17] = 0;
          puVar2[0x18] = 0;
          *(undefined1 **)(puVar2 + 0x19) = puVar8;
        }
        func_0x0c4349f0(puVar8,uVar5,0x30);
        puVar8 = puVar8 + *(int *)(puVar2 + 0x15) * 0xc;
        puVar2[0x1e] = 2;
        puVar2[0x1d] = 2;
        puVar2[0x1f] = 4;
        puVar2[0x20] = 0;
        puVar2[0x21] = 0;
        puVar2[0x22] = 0;
        puVar2[0x23] = 3;
        puVar2[0x24] = 0;
        puVar2[0x25] = 0;
        puVar2[0x26] = 0;
        *(undefined1 **)(puVar2 + 0x27) = puVar8;
        func_0x0c4349f0(puVar8,0x200a84c2,0x24);
        uVar6 = 0x24;
        puVar8 = puVar8 + *(int *)(puVar2 + 0x23) * 0xc;
        uVar5 = 0x200a894e;
        puVar2[0x2c] = 3;
        puVar2[0x2b] = 1;
        puVar2[0x2d] = 5;
        puVar2[0x2e] = 0;
        puVar2[0x2f] = 0;
        puVar2[0x30] = 0;
        puVar2[0x31] = 3;
        puVar2[0x32] = 0;
        puVar2[0x33] = 0;
        puVar2[0x34] = 0;
        *(undefined1 **)(puVar2 + 0x35) = puVar8;
      }
      else {
        if (uVar7 != 0x20005) goto LAB_0c26d818;
        puVar2 = (undefined1 *)func_0x0c071170(0xc5);
        if (puVar2 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        puVar8 = puVar2 + 0x1d;
        *puVar2 = 2;
        puVar2[7] = 10;
        puVar2[2] = 0;
        puVar2[1] = 1;
        puVar2[3] = 1;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        *(undefined1 **)(puVar2 + 0xb) = puVar8;
        func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
        func_0x0c4349f0(puVar2 + 0x59,0x200a867e,0x3c);
        uVar5 = 0x200a89f6;
        puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
        puVar2[0x11] = 3;
        uVar6 = 0x30;
        puVar2[0x10] = 1;
        puVar2[0xf] = 1;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        puVar2[0x14] = 0;
        puVar2[0x15] = 4;
        puVar2[0x16] = 0;
        puVar2[0x17] = 0;
        puVar2[0x18] = 0;
        *(undefined1 **)(puVar2 + 0x19) = puVar8;
      }
      goto LAB_0c26dd46;
    }
    if (uVar7 == 0x50006) {
LAB_0c26dbc4:
      puVar2 = (undefined1 *)func_0x0c071170(0xc5);
      if (puVar2 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      puVar8 = puVar2 + 0x1d;
      *puVar2 = 2;
      puVar2[7] = 10;
      puVar2[2] = 0;
      puVar2[1] = 1;
      puVar2[3] = 1;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      *(undefined1 **)(puVar2 + 0xb) = puVar8;
      func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
      func_0x0c4349f0(puVar2 + 0x59,0x200a8786,0x3c);
      uVar5 = 0x200a86ea;
      puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
      puVar2[0x11] = 3;
      uVar6 = 0x30;
      puVar2[0x10] = 1;
      puVar2[0xf] = 1;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
      puVar2[0x14] = 0;
      puVar2[0x15] = 4;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      *(undefined1 **)(puVar2 + 0x19) = puVar8;
    }
    else {
      if (0x50006 < uVar7) {
        if (uVar7 == 0x60000) {
          puVar2 = (undefined1 *)func_0x0c071170(0xad);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar8 = puVar2 + 0x1d;
          *puVar2 = 2;
          puVar2[7] = 10;
          puVar2[2] = 0;
          puVar2[1] = 1;
          puVar2[3] = 1;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          *(undefined1 **)(puVar2 + 0xb) = puVar8;
          func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
          func_0x0c4349f0(puVar2 + 0x59,0x200a874a,0x3c);
          uVar5 = 0x200a841a;
          puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
          uVar6 = 0x18;
          puVar2[0x10] = 1;
          puVar2[0xf] = 1;
          puVar2[0x11] = 3;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2[0x14] = 0;
          puVar2[0x15] = 2;
          puVar2[0x16] = 0;
          puVar2[0x17] = 0;
          puVar2[0x18] = 0;
          *(undefined1 **)(puVar2 + 0x19) = puVar8;
        }
        else {
          if (uVar7 != 0x60006) goto LAB_0c26d818;
          puVar2 = (undefined1 *)func_0x0c071170(0xad);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar8 = puVar2 + 0x1d;
          *puVar2 = 2;
          puVar2[7] = 10;
          puVar2[2] = 0;
          puVar2[1] = 1;
          puVar2[3] = 1;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          *(undefined1 **)(puVar2 + 0xb) = puVar8;
          func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
          func_0x0c4349f0(puVar2 + 0x59,0x200a8786,0x3c);
          uVar5 = 0x200a8432;
          puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
          uVar6 = 0x18;
          puVar2[0x10] = 1;
          puVar2[0xf] = 1;
          puVar2[0x11] = 3;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2[0x14] = 0;
          puVar2[0x15] = 2;
          puVar2[0x16] = 0;
          puVar2[0x17] = 0;
          puVar2[0x18] = 0;
          *(undefined1 **)(puVar2 + 0x19) = puVar8;
        }
        goto LAB_0c26dd46;
      }
      if (uVar7 != 0x40000) {
        if (uVar7 < 0x40001) {
          if (uVar7 != 0x30005) goto LAB_0c26d818;
          puVar2 = (undefined1 *)func_0x0c071170(0xad);
          if (puVar2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          puVar8 = puVar2 + 0x1d;
          *puVar2 = 2;
          puVar2[7] = 9;
          puVar2[2] = 0;
          puVar2[1] = 1;
          puVar2[3] = 1;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          *(undefined1 **)(puVar2 + 0xb) = puVar8;
          func_0x0c4349f0(puVar8,0x200a85e2,0x30,9,param_4);
          func_0x0c4349f0(puVar2 + 0x4d,0x200a867e,0x3c);
          uVar5 = 0x200a8822;
          puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
          uVar6 = 0x24;
          puVar2[0x10] = 1;
          puVar2[0xf] = 1;
          puVar2[0x11] = 3;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2[0x14] = 0;
          puVar2[0x15] = 3;
          puVar2[0x16] = 0;
          puVar2[0x17] = 0;
          puVar2[0x18] = 0;
          *(undefined1 **)(puVar2 + 0x19) = puVar8;
          goto LAB_0c26dd46;
        }
        if (uVar7 == 0x40006) goto LAB_0c26dbc4;
        if (uVar7 != 0x50000) goto LAB_0c26d818;
      }
LAB_0c26d9e6:
      puVar2 = (undefined1 *)func_0x0c071170(0xc5);
      if (puVar2 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      puVar8 = puVar2 + 0x1d;
      *puVar2 = 2;
      puVar2[7] = 10;
      puVar2[2] = 0;
      puVar2[1] = 1;
      puVar2[3] = 1;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      *(undefined1 **)(puVar2 + 0xb) = puVar8;
      func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
      func_0x0c4349f0(puVar2 + 0x59,0x200a874a,0x3c);
      uVar5 = 0x200a86ba;
      puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
      puVar2[0x11] = 3;
      uVar6 = 0x30;
      puVar2[0x10] = 1;
      puVar2[0xf] = 1;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
      puVar2[0x14] = 0;
      puVar2[0x15] = 4;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      *(undefined1 **)(puVar2 + 0x19) = puVar8;
    }
    goto LAB_0c26dd46;
  }
  if (0x110004 < uVar7) goto LAB_0c26d818;
  if (uVar7 < 0x110000) {
    if (uVar7 == 0xd0000) {
      puVar2 = (undefined1 *)FUN_0c2686c4();
      return puVar2;
    }
    if (0xd0000 < uVar7) {
      if (uVar7 == 0xe0000) {
        puVar2 = (undefined1 *)FUN_0c2686c4();
        return puVar2;
      }
      if (uVar7 < 0xe0000) goto LAB_0c26d818;
      if (uVar7 == 0xf0000) goto LAB_0c26d9e6;
      if (uVar7 != 0xf0006) goto LAB_0c26d818;
      goto LAB_0c26dbc4;
    }
    if (uVar7 != 0xa0000) {
      if (uVar7 == 0xb0000) {
        puVar2 = (undefined1 *)func_0x0c071170(0x7b);
        if (puVar2 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        *puVar2 = 1;
        puVar2[1] = 1;
        puVar2[3] = 1;
        puVar2[7] = 9;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        *(undefined1 **)(puVar2 + 0xb) = puVar2 + 0xf;
        func_0x0c4349f0(puVar2 + 0xf,0x200a85e2,0x30,0,param_4);
        uVar6 = 0x3c;
        uVar5 = 0x200a889a;
        puVar8 = puVar2 + 0x3f;
        goto LAB_0c26dd46;
      }
LAB_0c26d818:
      puVar2 = (undefined1 *)FUN_0c268670();
      return puVar2;
    }
    puVar2 = (undefined1 *)func_0x0c071170(0x87);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    *puVar2 = 1;
    puVar2[1] = 1;
    puVar2[3] = 6;
    puVar2[7] = 10;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 **)(puVar2 + 0xb) = puVar2 + 0xf;
    func_0x0c4349f0(puVar2 + 0xf,0x200a897e,0x48,0,param_4);
    uVar5 = 0x200a844a;
LAB_0c26dfd0:
    uVar6 = 0x30;
    puVar8 = puVar2 + 0x57;
    goto LAB_0c26dd46;
  }
  switch(uVar7) {
  case 0x110001:
    puVar2 = (undefined1 *)func_0x0c071170(0xad);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar8 = puVar2 + 0x1d;
    *puVar2 = 2;
    puVar2[2] = 1;
    puVar2[1] = 1;
    puVar2[3] = 7;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 7;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 **)(puVar2 + 0xb) = puVar8;
    func_0x0c4349f0(puVar8,0x200a8a26,0x3c,7,param_4);
    uVar5 = 0x200a8882;
    break;
  case 0x110002:
    puVar2 = (undefined1 *)func_0x0c071170(0xf7);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar8 = puVar2 + 0x2b;
    *puVar2 = 3;
    *(undefined1 **)(puVar2 + 0xb) = puVar8;
    puVar2[7] = 10;
    puVar2[2] = 0;
    puVar2[1] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
    func_0x0c4349f0(puVar2 + 0x67,0x200a84e6,0x3c);
    uVar6 = 0x18;
    puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
    uVar5 = 0x200a841a;
    puVar2[0x10] = 1;
    puVar2[0xf] = 1;
    puVar2[0x11] = 3;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 2;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    *(undefined1 **)(puVar2 + 0x19) = puVar8;
    goto code_r0x0c26e0d8;
  case 0x110003:
    puVar2 = (undefined1 *)func_0x0c071170(0xad);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar8 = puVar2 + 0x1d;
    *puVar2 = 2;
    puVar2[2] = 1;
    puVar2[1] = 1;
    puVar2[3] = 7;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 7;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 **)(puVar2 + 0xb) = puVar8;
    func_0x0c4349f0(puVar8,0x200a8a26,0x3c,7,param_4);
    uVar5 = 0x200a84aa;
    break;
  case 0x110004:
    puVar2 = (undefined1 *)func_0x0c071170(0x10f);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    puVar8 = puVar2 + 0x2b;
    *puVar2 = 3;
    *(undefined1 **)(puVar2 + 0xb) = puVar8;
    puVar2[7] = 10;
    puVar2[2] = 0;
    puVar2[1] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    func_0x0c4349f0(puVar8,0x200a8a26,0x3c,10,param_4);
    func_0x0c4349f0(puVar2 + 0x67,0x200a87c2,0x3c);
    uVar6 = 0x30;
    puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
    uVar5 = 0x200a89c6;
    puVar2[0x10] = 1;
    puVar2[0xf] = 1;
    puVar2[0x11] = 3;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 4;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    *(undefined1 **)(puVar2 + 0x19) = puVar8;
code_r0x0c26e0d8:
    func_0x0c4349f0(puVar8,uVar5,uVar6);
    puVar2[0x1e] = 1;
    puVar8 = puVar8 + *(int *)(puVar2 + 0x15) * 0xc;
    puVar2[0x1f] = 8;
    puVar2[0x1d] = 1;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x23] = 5;
    puVar2[0x24] = 0;
    puVar2[0x25] = 0;
    puVar2[0x26] = 0;
    *(undefined1 **)(puVar2 + 0x27) = puVar8;
    goto code_r0x0c26e050;
  default:
    puVar2 = (undefined1 *)func_0x0c071170(0x87);
    if (puVar2 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    *puVar2 = 1;
    puVar2[1] = 1;
    puVar2[3] = 6;
    puVar2[7] = 10;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 **)(puVar2 + 0xb) = puVar2 + 0xf;
    func_0x0c4349f0(puVar2 + 0xf,0x200a897e,0x48,0,param_4);
    uVar5 = 0x200a847a;
    goto LAB_0c26dfd0;
  }
  func_0x0c4349f0(puVar2 + 0x59,uVar5,0x18);
  puVar2[0x10] = 1;
  puVar8 = puVar8 + *(int *)(puVar2 + 7) * 0xc;
  puVar2[0x11] = 8;
  puVar2[0xf] = 1;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 5;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  *(undefined1 **)(puVar2 + 0x19) = puVar8;
code_r0x0c26e050:
  uVar6 = 0x3c;
  uVar5 = 0x200a8846;
LAB_0c26dd46:
  func_0x0c4349f0(puVar8,uVar5,uVar6);
  return puVar2;
}


