// FUN_0c2ba038 @ 0xc2ba038  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2ba038(int param_1,uint param_2,uint *param_3,uint param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  char *pcVar16;
  bool bVar17;
  int iStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  pcVar1 = pcRam200d3014;
  if (param_4 < param_2) {
    if (0x4f58 < param_2) {
      if (0x9d76 < param_2) {
        return 0x30;
      }
      if (0x9d62 < param_2) {
        puVar10 = &UNK_0c2ba618;
        switch(param_2) {
        case 0x9d63:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5e4);
          break;
        case 0x9d64:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5ec);
          break;
        case 0x9d65:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5e8);
          break;
        case 0x9d66:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5f0);
          break;
        case 0x9d67:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5f4);
          break;
        default:
          return 0x30;
        case 0x9d69:
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5f8);
          break;
        case 0x9d75:
          iVar4 = FUN_0c2ca41c(param_1,0x40);
          if (iVar4 == 0) {
            return 4;
          }
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x5fc);
          break;
        case 0x9d76:
          iVar4 = FUN_0c2ca41c(param_1,0x40);
          if (iVar4 == 0) {
            return 4;
          }
          puVar13 = (undefined4 *)*param_3;
          piVar15 = (int *)(param_1 + 0x600);
        }
        puStack_18 = puVar10;
        (*pcRam200d3014)(*piVar15);
        *piVar15 = 0;
        if (puVar13 != (undefined4 *)0x0) {
          if (8000000 < (uint)puVar13[1]) {
            return 0x2b;
          }
          if ((int)(puVar13[2] << 0x1f) < 0) {
            iVar4 = puVar13[1] + 0xc;
          }
          else {
            iVar4 = 0xc;
          }
          puVar3 = (undefined4 *)(*pcRam200d3018)(iVar4);
          if (puVar3 == (undefined4 *)0x0) {
            return 0x1b;
          }
          uVar14 = puVar13[1];
          uVar5 = puVar13[2];
          *puVar3 = *puVar13;
          puVar3[1] = uVar14;
          puVar3[2] = uVar5;
          if ((int)(puVar13[2] << 0x1f) < 0) {
            *puVar3 = puVar3 + 3;
            func_0x0c595e30(puVar3 + 3,*puVar13,puVar13[1]);
          }
          *piVar15 = (int)puVar3;
        }
        return 0;
      }
      if (0x75c2 < param_2) {
        if (param_2 == 0x763e) {
          puVar13 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
          uVar14 = puVar13[1];
          *(undefined4 *)(param_1 + 0x388) = *puVar13;
          *(undefined4 *)(param_1 + 0x38c) = uVar14;
          return 0;
        }
        return 0x30;
      }
      if (0x75a2 < param_2) {
        switch(param_2) {
        case 0x75a3:
          goto FUN_0c2bc64a;
        case 0x75a4:
          piVar15 = (int *)((int)param_3 + 7U & 0xfffffff8);
          iVar4 = *piVar15;
          iVar11 = piVar15[1];
          if ((int)((iVar11 + 1) - (uint)(iVar4 != -1)) < 0 !=
              (SBORROW4(iVar11,-1) != SBORROW4(iVar11 + 1,(uint)(iVar4 != -1)))) {
            return 0x2b;
          }
          *(int *)(param_1 + 0x200) = iVar4;
          *(int *)(param_1 + 0x204) = iVar11;
          return 0;
        case 0x75a5:
          puVar13 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
          iVar4 = puVar13[1];
          if (iVar4 < 0) {
            return 0x2b;
          }
          *(undefined4 *)(param_1 + 0x480) = *puVar13;
          *(int *)(param_1 + 0x484) = iVar4;
          return 0;
        default:
          return 0x30;
        case 0x75a8:
          puVar12 = (uint *)((int)param_3 + 7U & 0xfffffff8);
          uVar6 = *puVar12;
          uVar9 = puVar12[1];
          if ((int)((uVar9 + 1) - (uint)(uVar6 != 0xffffffff)) < 0 !=
              (SBORROW4(uVar9,-1) != SBORROW4(uVar9 + 1,(uint)(uVar6 != 0xffffffff)))) {
            return 0x2b;
          }
          iVar4 = *(int *)(param_1 + 0x15c);
          bVar17 = *(uint *)(param_1 + 0x158) < uVar6;
          if (((int)((iVar4 - uVar9) - (uint)bVar17) < 0 !=
               (SBORROW4(iVar4,uVar9) != SBORROW4(iVar4 - uVar9,(uint)bVar17))) &&
             (*(int *)(param_1 + 0x150) == *(int *)(param_1 + 0x5e0))) {
            (*pcRam200d3014)();
            *(undefined4 *)(param_1 + 0x5e0) = 0;
            *(undefined4 *)(param_1 + 0x150) = 0;
          }
          *(uint *)(param_1 + 0x158) = uVar6;
          *(uint *)(param_1 + 0x15c) = uVar9;
          return 0;
        case 0x75c1:
          puVar13 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
          iVar4 = puVar13[1];
          if (iVar4 < 0) {
            return 0x2b;
          }
          *(undefined4 *)(param_1 + 0x1f0) = *puVar13;
          *(int *)(param_1 + 500) = iVar4;
          return 0;
        case 0x75c2:
          puVar13 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
          iVar4 = puVar13[1];
          if (iVar4 < 0) {
            return 0x2b;
          }
          *(undefined4 *)(param_1 + 0x1f8) = *puVar13;
          *(int *)(param_1 + 0x1fc) = iVar4;
          return 0;
        }
      }
      return 0x30;
    }
    if (0x4f3a < param_2) {
      switch(param_2) {
      case 0x4f3b:
        *(uint *)(param_1 + 0x654) = *param_3;
        return 0;
      default:
        return 0x30;
      case 0x4f4d:
        *(uint *)(param_1 + 0x1b0) = *param_3;
        return 0;
      case 0x4f4f:
        *(uint *)(param_1 + 0x1b8) = *param_3;
        return 0;
      case 0x4f58:
        *(uint *)(param_1 + 0x19c) = *param_3;
        return 0;
      }
    }
    if (param_2 == 0x4ec3) {
      *(uint *)(param_1 + 0x18c) = *param_3;
      return 0;
    }
    if (param_2 < 0x4ec4) {
      if (param_2 == 0x4e7e) {
        *(uint *)(param_1 + 0x17c) = *param_3;
        return 0;
      }
      if (0x4e7e < param_2) {
        if (param_2 == 0x4ea2) {
          *(uint *)(param_1 + 0x180) = *param_3;
          return 0;
        }
        if (param_2 == 0x4eb4) {
          *(uint *)(param_1 + 0x184) = *param_3;
          return 0;
        }
        if (param_2 != 0x4e8c) {
          return 0x30;
        }
        iVar4 = FUN_0c2ca41c(param_1,8);
        if (iVar4 == 0) {
          return 4;
        }
        *(uint *)(param_1 + 0x3d4) = *param_3;
        return 0;
      }
      if (param_2 != 0x4e58) {
        if (0x4e58 < param_2) {
          if (param_2 != 0x4e6f) {
            return 0x30;
          }
          *(uint *)(param_1 + 0x168) = *param_3;
          return 0;
        }
        if (param_2 == 0x4e2b) {
          if (*param_3 == 0) {
            *(undefined4 *)(param_1 + 0x164) = 0xca47705;
            return 0;
          }
          *(uint *)(param_1 + 0x164) = *param_3;
          return 0;
        }
        if (param_2 != 0x4e2c) {
          return 0x30;
        }
        uVar9 = *param_3;
        *(uint *)(param_1 + 0x170) = uVar9;
        if (uVar9 == 0) {
          *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xfe;
          *(undefined **)(param_1 + 0x170) = &UNK_0ca47179;
          return 0;
        }
        *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) | 1;
        return 0;
      }
      uVar9 = *param_3;
      *(uint *)(param_1 + 0x174) = uVar9;
    }
    else {
      if (0x4efb < param_2) {
        if (param_2 != 0x4f30) {
          return 0x30;
        }
        *(uint *)(param_1 + 0x638) = *param_3;
        return 0;
      }
      if (param_2 < 0x4ee6) {
        if (param_2 != 0x4ec7) {
          return 0x30;
        }
        *(uint *)(param_1 + 0x154) = *param_3;
        return 0;
      }
      switch(param_2) {
      case 0x4ee6:
        *(uint *)(param_1 + 0x610) = *param_3;
        return 0;
      case 0x4ee7:
        *(uint *)(param_1 + 0x614) = *param_3;
        return 0;
      case 0x4ee8:
        *(uint *)(param_1 + 0x618) = *param_3;
        return 0;
      default:
        return 0x30;
      case 0x4ef0:
        *(uint *)(param_1 + 0x194) = *param_3;
        return 0;
      case 0x4efb:
        uVar9 = *param_3;
        *(uint *)(param_1 + 0x178) = uVar9;
      }
    }
    if (uVar9 != 0) {
      *(byte *)(param_1 + 0x7fc) = *(byte *)(param_1 + 0x7fc) | 1;
      return 0;
    }
    *(byte *)(param_1 + 0x7fc) = *(byte *)(param_1 + 0x7fc) & 0xfe;
    return 0;
  }
  if (param_2 < 0x2711) {
    if (0x13f < (param_2 - 3 & 0xffff)) {
LAB_0c2ba586:
      return 0x30;
    }
    switch(param_2 - 3) {
    case 0:
      if (*param_3 < 0x10000) {
        *(short *)(param_1 + 0x140) = (short)*param_3;
        return 0;
      }
      return 0x2b;
    default:
      goto LAB_0c2ba586;
    case 10:
      if (0x20c49b < *param_3) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1c8) = *param_3 * 1000;
      return 0;
    case 0xb:
      uVar9 = *param_3;
      if ((int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1e0) = uVar9;
      *(int *)(param_1 + 0x1e4) = (int)uVar9 >> 0x1f;
      return 0;
    case 0x10:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1e8) = *param_3;
      return 0;
    case 0x11:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1ec) = *param_3;
      return 0;
    case 0x12:
      uVar9 = *param_3;
      if ((int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x200) = uVar9;
      *(int *)(param_1 + 0x204) = (int)uVar9 >> 0x1f;
      return 0;
    case 0x18:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0x1d:
    case 0xf7:
      uVar9 = *param_3;
      if (param_2 == 0x20) {
        param_1 = param_1 + 0x394;
      }
      else {
        param_1 = param_1 + 0x3f4;
      }
      if ((uVar9 & 0xffff) - 2 < 2) {
        return 0x2b;
      }
      if ((uVar9 & 0xfff8) != 0) {
        return 0x2b;
      }
      if (0x7ffff < (uVar9 & 0xffff0000)) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x38) = (char)(uVar9 & 0xffff);
      *(uint *)(param_1 + 0x34) = uVar9 & 0xffff0000;
      return 0;
    case 0x1e:
      if (3 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x390) = (char)*param_3;
      return 0;
    case 0x1f:
      uVar9 = *param_3;
      *(uint *)(param_1 + 0x388) = uVar9;
      *(int *)(param_1 + 0x38c) = (int)uVar9 >> 0x1f;
      return 0;
    case 0x26:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0x27:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | (byte)((uVar9 & 1) << 7);
      return 0;
    case 0x28:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      uVar9 = *(byte *)(param_1 + 0x65d) & 0xfffffffd | (uVar9 & 1) << 1;
      if ((int)(uVar9 << 0x1e) < 0) {
        uVar6 = *(uint *)(param_1 + 0x6ac) | 0x10;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x6ac) & 0xffffffef;
      }
      *(char *)(param_1 + 0x65d) = (char)uVar9;
      *(uint *)(param_1 + 0x6ac) = uVar6;
      return 0;
    case 0x29:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      uVar9 = *(byte *)(param_1 + 0x65e) & 0xfffffffb | (uVar9 & 1) << 2;
      *(char *)(param_1 + 0x65e) = (char)uVar9;
      if ((int)(uVar9 << 0x1d) < 0) {
        *(undefined1 *)(param_1 + 0x391) = 5;
        return 0;
      }
      if (*(char *)(param_1 + 0x391) != '\x05') {
        return 0;
      }
      break;
    case 0x2a:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xfb | (byte)((uVar9 & 1) << 2);
      return 0;
    case 0x2b:
    case 0x33:
      if (*param_3 != 0) {
        *(undefined1 *)(param_1 + 0x391) = 4;
        *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfb;
        return 0;
      }
      break;
    case 0x2c:
      if (*param_3 != 0) {
        *(undefined1 *)(param_1 + 0x391) = 1;
        *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfb;
        return 0;
      }
      break;
    case 0x2d:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xfb | (byte)((uVar9 & 1) << 2);
      return 0;
    case 0x2f:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0x30:
      if (2 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x49d) = (char)*param_3;
      return 0;
    case 0x31:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xef | (byte)((uVar9 & 1) << 4);
      return 0;
    case 0x32:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xfe | (byte)uVar9 & 1;
      return 0;
    case 0x37:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0x38:
      if (0xffff < *param_3) {
        return 0x2b;
      }
      *(short *)(param_1 + 0x458) = (short)*param_3;
      return 0;
    case 0x39:
      uVar9 = *param_3;
      iVar4 = (int)uVar9 >> 0x1f;
      if ((int)((iVar4 + 1) - (uint)(uVar9 != 0xffffffff)) < 0 !=
          (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar9 != 0xffffffff)))) {
        return 0x2b;
      }
      iVar11 = *(int *)(param_1 + 0x15c);
      bVar17 = *(uint *)(param_1 + 0x158) < uVar9;
      if (((int)((iVar11 - iVar4) - (uint)bVar17) < 0 !=
           (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)bVar17))) &&
         (*(int *)(param_1 + 0x150) == *(int *)(param_1 + 0x5e0))) {
        (*pcRam200d3014)();
        *(undefined4 *)(param_1 + 0x5e0) = 0;
        *(undefined4 *)(param_1 + 0x150) = 0;
      }
      *(uint *)(param_1 + 0x158) = uVar9;
      *(int *)(param_1 + 0x15c) = iVar4;
      return 0;
    case 0x3a:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0x7f | (byte)((uVar9 & 1) << 7);
      return 0;
    case 0x3d:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfe | (byte)uVar9 & 1;
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x181) = *(byte *)(iVar4 + 0x181) & 0xfe | (byte)uVar9 & 1;
        return 0;
      }
      return 0;
    case 0x41:
      uVar9 = *param_3;
      if ((int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x14c) = uVar9;
      return 0;
    case 0x42:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xbf | (byte)((uVar9 & 1) << 6);
      return 0;
    case 0x44:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x630) = *param_3;
      return 0;
    case 0x47:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xbf | (byte)((uVar9 & 1) << 6);
      return 0;
    case 0x48:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    case 0x4b:
      if (0x20c49b < *param_3) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1cc) = *param_3 * 1000;
      return 0;
    case 0x4d:
      if (*param_3 != 0) {
        *(undefined1 *)(param_1 + 0x391) = 0;
        *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfb;
        return 0;
      }
      return 0;
    case 0x4e:
      uVar9 = *param_3 & 3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfd | (byte)((uVar9 & 1) << 1);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x181) = *(byte *)(iVar4 + 0x181) & 0xfd | (byte)((uVar9 & 1) << 1);
        return 0;
      }
      return 0;
    case 0x51:
      uVar9 = *param_3;
      if (uVar9 < 3) {
        *(char *)(param_1 + 0x392) = (char)uVar9;
        return 0;
      }
      if (-1 < (int)uVar9) {
        return 1;
      }
      return 0x2b;
    case 0x52:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xef | (byte)((uVar9 & 1) << 4);
      return 0;
    case 0x57:
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x548));
      *(undefined4 *)(param_1 + 0x548) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c2c9d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (**(code **)(iRam200d31b8 + 0x50))(param_1);
      return uVar9;
    case 0x58:
    case 0xde:
      return 0;
    case 0x59:
      uVar9 = *param_3;
      if ((int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x464) = uVar9;
      return 0;
    case 0x5d:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xfb | (byte)((uVar9 & 1) << 2);
      return 0;
    case 0x5f:
      if (*(int *)(param_1 + 0x838) != 0) {
        return 0x2b;
      }
      uVar9 = *param_3;
      if ((int)uVar9 < 0xa00001) {
        if ((int)uVar9 < 1) {
          uVar9 = 0x4000;
        }
        else if ((int)uVar9 < 0x400) {
          uVar9 = 0x400;
        }
      }
      else {
        uVar9 = 0xa00000;
      }
      *(uint *)(param_1 + 0x468) = uVar9;
      return 0;
    case 0x60:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0x7f | (byte)((uVar9 & 1) << 7);
      return 0;
    case 0x62:
      if (7 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x45a) = (char)*param_3;
      return 0;
    case 0x66:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xbf | (byte)((uVar9 & 1) << 6);
      return 0;
    case 0x67:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    case 0x68:
      uVar9 = *param_3;
      if (uVar9 == 0) {
        *(undefined4 *)(param_1 + 0x144) = 0;
        return 0;
      }
      uVar6 = uVar9 >> 4;
      if ((int)(uVar9 << 0x1b) < 0) {
        uVar9 = uVar9 & 0xffffffef | 2;
      }
      uVar7 = 0;
      *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfb | (byte)((uVar6 & 1) << 2);
      do {
        uVar6 = uVar7 & 0xff;
        uVar7 = uVar7 + 1;
        if ((int)(((uVar9 & 0xffffffdb) >> uVar6) << 0x1f) < 0) {
          *(uint *)(param_1 + 0x144) = uVar9 & 0xffffffdb;
          return 0;
        }
      } while (uVar7 != 0x1f);
      return 4;
    case 0x6b:
      if (2 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x49c) = (char)*param_3;
      return 0;
    case 0x6c:
      uVar9 = *param_3;
      if (uVar9 == 0) {
        *(undefined4 *)(param_1 + 0x148) = 0;
        return 0;
      }
      bVar17 = (int)(uVar9 << 0x1b) < 0;
      uVar6 = uVar9 >> 4;
      if (bVar17) {
        uVar9 = uVar9 & 0xffffffef;
      }
      if (bVar17) {
        uVar9 = uVar9 | 2;
      }
      uVar7 = 0;
      *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfb | (byte)((uVar6 & 1) << 2);
      do {
        uVar6 = uVar7 & 0xff;
        uVar7 = uVar7 + 1;
        if ((int)(((uVar9 & 0xffffffdb) >> uVar6) << 0x1f) < 0) {
          *(uint *)(param_1 + 0x148) = uVar9 & 0xffffffdb;
          return 0;
        }
      } while (uVar7 != 0x1f);
      return 4;
    case 0x6d:
      if (0x20c49b < *param_3) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1d4) = *param_3 * 1000;
      return 0;
    case 0x6e:
      if (2 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x478) = (char)*param_3;
      return 0;
    case 0x6f:
      uVar9 = *param_3;
      if ((int)uVar9 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x480) = uVar9;
      *(int *)(param_1 + 0x484) = (int)uVar9 >> 0x1f;
      return 0;
    case 0x74:
      if (3 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x659) = (char)*param_3;
      return 0;
    case 0x76:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xfe | (byte)uVar9 & 1;
      return 0;
    case 0x7e:
      if (2 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x489) = (char)*param_3;
      return 0;
    case 0x85:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0x86:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0x7f | (byte)((uVar9 & 1) << 7);
      return 0;
    case 0x87:
      if (3 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x488) = (char)*param_3;
      return 0;
    case 0x88:
      if (0xffff < *param_3) {
        return 0x2b;
      }
      uVar2 = FUN_0c2ca5b4();
      *(undefined2 *)(param_1 + 0x160) = uVar2;
      return 0;
    case 0x89:
      if (0xffff < *param_3) {
        return 0x2b;
      }
      uVar2 = FUN_0c2ca5b4();
      *(undefined2 *)(param_1 + 0x162) = uVar2;
      return 0;
    case 0x8a:
      if (2 < (int)*param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x65a) = (char)*param_3;
      return 0;
    case 0x93:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xf7 | (byte)((uVar9 & 1) << 3);
      *(byte *)(param_1 + 0x42d) = *(byte *)(param_1 + 0x42d) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0x97:
      if (2 < *param_3) {
        return 0x2b;
      }
      *(char *)(param_1 + 0x48a) = (char)*param_3;
      return 0;
    case 0x98:
      *(uint *)(param_1 + 0x1c8) = *param_3;
      return 0;
    case 0x99:
      *(uint *)(param_1 + 0x1cc) = *param_3;
      return 0;
    case 0x9a:
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xfb | (*param_3 == 0) << 2;
      return 0;
    case 0x9b:
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xf7 | (*param_3 == 0) << 3;
      return 0;
    case 0x9c:
      if (0x1ff < *param_3) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x4a0) = *param_3;
      return 0;
    case 0x9e:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(byte *)(param_1 + 0x658) = (byte)*param_3 & 7;
      return 0;
    case 0xa3:
      if (*param_3 == 0) {
        *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xef;
        return 0;
      }
      if (*param_3 != 1) {
        return 0x2b;
      }
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) | 0x10;
      return 0;
    case 0xa9:
      iVar4 = FUN_0c2ca41c(param_1,2);
      if (iVar4 == 0) {
        return 4;
      }
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x3f0) = *(byte *)(param_1 + 0x3f0) & 0xfe | (byte)uVar9 & 1;
      return 0;
    case 0xb2:
      *(uint *)(param_1 + 0x604) = *param_3;
      return 0;
    case 0xb3:
      *(uint *)(param_1 + 0x608) = *param_3;
      return 0;
    case 0xb9:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xbf | (byte)((uVar9 & 1) << 6);
      return 0;
    case 0xc2:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xfe | (byte)uVar9 & 1;
      return 0;
    case 0xcc:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    case 0xcf:
      *(byte *)(param_1 + 0x624) = (byte)*param_3 & 3;
      return 0;
    case 0xd1:
      *(uint *)(param_1 + 0x48c) = *param_3;
      return 0;
    case 0xd2:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xbf | (byte)((uVar9 & 1) << 6);
      return 0;
    case 0xd3:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x628) = *param_3;
      return 0;
    case 0xd4:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x62c) = *param_3;
      return 0;
    case 0xd5:
      uVar9 = *param_3;
      *(char *)(param_1 + 0x3c4) = (char)uVar9;
      *(byte *)(param_1 + 0x3f0) = *(byte *)(param_1 + 0x3f0) & 3 | (byte)(uVar9 << 2);
      return 0;
    case 0xd7:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65f) = *(byte *)(param_1 + 0x65f) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    case 0xdf:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfe | (byte)uVar9 & 1;
      return 0;
    case 0xe0:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x634) = *param_3;
      return 0;
    case 0xe2:
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xfd | (byte)((*param_3 & 1) << 1);
      return 0;
    case 0xe5:
      iVar4 = FUN_0c2ca1d8();
      if (iVar4 == 0) {
        return 4;
      }
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(byte *)(param_1 + 0x3cd) = *(byte *)(param_1 + 0x3cd) & 0xfb | (byte)((uVar9 & 1) << 2);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x181) = *(byte *)(iVar4 + 0x181) & 0xfb | (byte)((uVar9 & 1) << 2);
        return 0;
      }
      return 0;
    case 0xe6:
      iVar4 = FUN_0c2ca1f0(param_1);
      if (iVar4 == 0) {
        return 4;
      }
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x3f0) = *(byte *)(param_1 + 0x3f0) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0xe7:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0xea:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfb | (byte)((uVar9 & 1) << 2);
      return 0;
    case 0xec:
    case 0xf1:
      goto LAB_0c2ba586;
    case 0xf2:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0xf5:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(byte *)(param_1 + 0x42d) = *(byte *)(param_1 + 0x42d) & 0xfe | (byte)uVar9 & 1;
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x1bd) = *(byte *)(iVar4 + 0x1bd) & 0xfe | (byte)uVar9 & 1;
        return 0;
      }
      return 0;
    case 0xf6:
      uVar9 = *param_3 & 3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(byte *)(param_1 + 0x42d) = *(byte *)(param_1 + 0x42d) & 0xfd | (byte)((uVar9 & 1) << 1);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x1bd) = *(byte *)(iVar4 + 0x1bd) & 0xfd | (byte)((uVar9 & 1) << 1);
        return 0;
      }
      return 0;
    case 0x102:
      uVar9 = *param_3;
      *(char *)(param_1 + 0x424) = (char)uVar9;
      *(byte *)(param_1 + 0x450) = *(byte *)(param_1 + 0x450) & 3 | (byte)(uVar9 << 2);
      return 0;
    case 0x106:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0x108:
      uVar9 = *param_3;
      *(char *)(param_1 + 0x45b) = (char)uVar9;
      return (uint)((uVar9 & 0xfa) != 0) << 2;
    case 0x10c:
      *(uint *)(param_1 + 0x1d0) = *param_3;
      return 0;
    case 0x10f:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    case 0x110:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xef | (byte)((uVar9 & 1) << 4);
      return 0;
    case 0x113:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0x7f | (byte)((uVar9 & 1) << 7);
      return 0;
    case 0x115:
      uVar9 = *param_3;
      if ((int)uVar9 < 0x4000) {
        uVar9 = 0x4000;
      }
      if (0x1fffff < (int)uVar9) {
        uVar9 = 0x200000;
      }
      *(uint *)(param_1 + 0x46c) = uVar9;
      (*pcVar1)(*(undefined4 *)(param_1 + 0x83c));
      *(undefined4 *)(param_1 + 0x83c) = 0;
      return 0;
    case 0x116:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x640) = *param_3;
      return 0;
    case 0x11a:
      uVar9 = *param_3;
      if (1 < (int)uVar9) {
        return 0x2b;
      }
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xef | (byte)((uVar9 & 1) << 4);
      return 0;
    case 0x11b:
      iVar4 = *(int *)(param_1 + 0x670);
      if (iVar4 == 0) {
        iVar4 = FUN_0c291264();
        *(int *)(param_1 + 0x670) = iVar4;
        if (iVar4 == 0) {
          return 0x1b;
        }
      }
      if (*param_3 == 0) {
        return 0x2b;
      }
      *(uint *)(iVar4 + 0x14) = *param_3;
      return 0;
    case 0x11d:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1d8) = *param_3;
      return 0;
    case 0x128:
      if (-1 < (int)(*param_3 << 0x1f)) goto code_r0x0c2bc916;
      if (*(int *)(param_1 + 0x66c) != 0) {
        return 0;
      }
      iVar4 = FUN_0c2a7308();
      *(int *)(param_1 + 0x66c) = iVar4;
      goto joined_r0x0c2bb4cc;
    case 0x12f:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xfd | (byte)((uVar9 & 1) << 1);
      return 0;
    case 0x130:
      uVar9 = *param_3 & 3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xfb | (byte)((uVar9 & 1) << 2);
      return 0;
    case 0x131:
      iVar4 = FUN_0c2ca1d8();
      if (iVar4 == 0) {
        return 4;
      }
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xf7 | (byte)((uVar9 & 1) << 3);
      return 0;
    case 0x137:
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x1dc) = *param_3;
      return 0;
    case 0x138:
      *(uint *)(param_1 + 0x60c) = *param_3;
      return 0;
    case 0x13e:
      uVar9 = *param_3;
      if ((int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x460) = uVar9;
      return 0;
    case 0x13f:
      uVar9 = *param_3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xdf | (byte)((uVar9 & 1) << 5);
      return 0;
    }
    *(undefined1 *)(param_1 + 0x391) = 0;
    return 0;
  }
  switch(param_2) {
  case 0x2711:
    *(uint *)(param_1 + 0x134) = *param_3;
    return 0;
  case 0x2712:
    if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc34));
      *(undefined4 *)(param_1 + 0xc34) = 0;
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfe;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x508));
    *(undefined4 *)(param_1 + 0x508) = 0;
    if (uVar9 == 0) {
      uVar9 = 0;
      iVar4 = 0;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar9);
      if (uVar6 < 0x7a1201) {
        iVar4 = (*pcRam200d300c)(uVar9);
        if (iVar4 == 0) {
          uVar9 = 0x1b;
        }
        else {
          uVar9 = 0;
        }
        *(int *)(param_1 + 0x508) = iVar4;
      }
      else {
        uVar9 = 0x2b;
        iVar4 = *(int *)(param_1 + 0x508);
      }
    }
    *(int *)(param_1 + 0xc34) = iVar4;
    return uVar9;
  default:
    goto LAB_0c2ba586;
  case 0x2714:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4f8));
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4f8) = iVar4;
    break;
  case 0x2715:
    pcVar16 = (char *)*param_3;
    piVar15 = (int *)(param_1 + 0x54c);
    puVar13 = (undefined4 *)(param_1 + 0x550);
    goto code_r0x0c2bc254;
  case 0x2716:
    pcVar16 = (char *)*param_3;
    piVar15 = (int *)(param_1 + 0x558);
    puVar13 = (undefined4 *)(param_1 + 0x55c);
code_r0x0c2bc254:
    iStack_20 = 0;
    uStack_1c = 0;
    if (pcVar16 != (char *)0x0) {
      uVar9 = func_0x0c5975d8();
      if (8000000 < uVar9) {
        return 0x2b;
      }
      uVar9 = FUN_0c2c2418(pcVar16,uVar9,&iStack_20,&uStack_1c,0);
      if (uVar9 != 0) {
        return uVar9;
      }
      if (((iStack_20 == 0) && (*pcVar16 == ':')) &&
         (iStack_20 = (*pcRam200d300c)(0x2ccef414), iStack_20 == 0)) {
        uVar9 = 0x1b;
        goto LAB_0c2b9eae;
      }
    }
    uVar9 = 0;
LAB_0c2b9eae:
    (*pcRam200d3014)(*piVar15);
    *piVar15 = iStack_20;
    (*pcRam200d3014)(*puVar13);
    *puVar13 = uStack_1c;
    return uVar9;
  case 0x2717:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x500));
    *(undefined4 *)(param_1 + 0x500) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x500) = iVar4;
    break;
  case 0x2719:
    *(uint *)(param_1 + 0x138) = *param_3;
    return 0;
  case 0x271a:
    *(uint *)(param_1 + 0x130) = *param_3;
    return 0;
  case 0x271f:
    *(uint *)(param_1 + 0x150) = *param_3;
    (*pcVar1)(*(undefined4 *)(param_1 + 0x5e0));
    *(undefined4 *)(param_1 + 0x5e0) = 0;
    *(undefined1 *)(param_1 + 0x391) = 1;
    return 0;
  case 0x2720:
    if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1e) < 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc38));
      *(undefined4 *)(param_1 + 0xc38) = 0;
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfd;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x504));
    *(undefined4 *)(param_1 + 0x504) = 0;
    if (uVar9 == 0) {
      uVar9 = 0;
      iVar4 = 0;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar9);
      if (uVar6 < 0x7a1201) {
        iVar4 = (*pcRam200d300c)(uVar9);
        if (iVar4 == 0) {
          uVar9 = 0x1b;
        }
        else {
          uVar9 = 0;
        }
        *(int *)(param_1 + 0x504) = iVar4;
      }
      else {
        uVar9 = 0x2b;
        iVar4 = *(int *)(param_1 + 0x504);
      }
    }
    *(int *)(param_1 + 0xc38) = iVar4;
    return uVar9;
  case 0x2721:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4d4));
    *(undefined4 *)(param_1 + 0x4d4) = 0;
    if (uVar9 == 0) {
      uVar9 = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar9);
      if (uVar6 < 0x7a1201) {
        iVar4 = (*pcRam200d300c)(uVar9);
        if (iVar4 == 0) {
          uVar6 = 0x1b;
        }
        else {
          uVar6 = 0;
        }
        uVar9 = (uint)(iVar4 != 0);
        *(int *)(param_1 + 0x4d4) = iVar4;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x4d4);
        uVar6 = 0x2b;
        if (uVar9 != 0) {
          uVar9 = 1;
        }
      }
    }
    *(byte *)(param_1 + 0x65c) = *(byte *)(param_1 + 0x65c) & 0xf7 | (byte)((uVar9 & 1) << 3);
    return uVar6;
  case 0x2722:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x534));
    *(undefined4 *)(param_1 + 0x534) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x534) = iVar4;
    break;
  case 0x2726:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4b4));
    *(undefined4 *)(param_1 + 0x4b4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4b4) = iVar4;
    break;
  case 0x2727:
    *(uint *)(param_1 + 0x208) = *param_3;
    return 0;
  case 0x2728:
    *(uint *)(param_1 + 0x20c) = *param_3;
    *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfb;
    *(undefined1 *)(param_1 + 0x391) = 2;
    FUN_0c2af400(*(undefined4 *)(param_1 + 0xc44));
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc44));
    *(undefined4 *)(param_1 + 0xc44) = 0;
    return 0;
  case 0x2729:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4a4));
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4a4) = iVar4;
    break;
  case 0x272a:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4e0));
    *(undefined4 *)(param_1 + 0x4e0) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4e0) = iVar4;
    break;
  case 0x272c:
    *(uint *)(param_1 + 0x490) = *param_3;
    return 0;
  case 0x272d:
    *(uint *)(param_1 + 0x13c) = *param_3;
    return 0;
  case 0x272f:
    uVar9 = *param_3;
    if (uVar9 == 0) {
      FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x1a8));
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      if ((*(int *)(param_1 + 0x80) == 0) || (*(int *)(*(int *)(param_1 + 0x80) + 0x78) == 0)) {
        FUN_0c29b6f0(*(undefined4 *)(param_1 + 0x668));
        FUN_0c29b79c(*(undefined4 *)(param_1 + 0x668));
      }
      *(undefined4 *)(param_1 + 0x668) = 0;
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = FUN_0c2bcf8c(*(undefined4 *)(param_1 + 0x1a8),uVar9);
    if (iVar4 == 0) {
      FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x1a8));
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      return 0x1b;
    }
    *(int *)(param_1 + 0x1a8) = iVar4;
    return 0;
  case 0x2734:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4bc));
    *(undefined4 *)(param_1 + 0x4bc) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4bc) = iVar4;
    break;
  case 0x2735:
    uVar9 = *param_3;
    *(uint *)(param_1 + 0x128) = uVar9;
    if (uVar9 == 0) {
      uVar14 = FUN_0ca47eb0(2);
      *(undefined4 *)(param_1 + 0x128) = uVar14;
      return 0;
    }
    return 0;
  case 0x2737:
    *(uint *)(param_1 + 0x494) = *param_3;
    return 0;
  case 0x2749:
    *(uint *)(param_1 + 0x1c0) = *param_3;
    return 0;
  case 0x274e:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4c4));
    *(undefined4 *)(param_1 + 0x4c4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4c4) = iVar4;
    break;
  case 0x274f:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4f0));
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    if (uVar9 == 0) {
      uVar9 = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar9);
      if (uVar6 < 0x7a1201) {
        iVar4 = (*pcRam200d300c)(uVar9);
        if (iVar4 == 0) {
          uVar6 = 0x1b;
        }
        else {
          uVar6 = 0;
        }
        uVar9 = (uint)(iVar4 != 0);
        *(int *)(param_1 + 0x4f0) = iVar4;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x4f0);
        uVar6 = 0x2b;
        if (uVar9 != 0) {
          uVar9 = 1;
        }
      }
    }
    *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xef | (byte)((uVar9 & 1) << 4);
    return uVar6;
  case 0x2751:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x514));
    *(undefined4 *)(param_1 + 0x514) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x514) = iVar4;
    break;
  case 0x275c:
  case 0x275d:
    goto LAB_0c2ba5f4;
  case 0x2762:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4b8));
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    if (uVar9 != 0) {
      uVar6 = func_0x0c5975d8(uVar9);
      if (8000000 < uVar6) {
        uVar9 = 0x2b;
        goto code_r0x0c2bbce6;
      }
      iVar4 = (*pcRam200d300c)(uVar9);
      uVar9 = 0x1b;
      *(int *)(param_1 + 0x4b8) = iVar4;
      if (iVar4 == 0) goto code_r0x0c2bbce6;
    }
    uVar9 = 0;
code_r0x0c2bbce6:
    iVar4 = FUN_0c29b004(param_1,0,*(undefined4 *)(param_1 + 0x668),
                         ((uint)*(byte *)(param_1 + 0x65b) << 0x1d) >> 0x1f);
    if (iVar4 == 0) {
      uVar9 = 0x1b;
    }
    *(int *)(param_1 + 0x668) = iVar4;
    return uVar9;
  case 0x2763:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x524));
    *(undefined4 *)(param_1 + 0x524) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x524) = iVar4;
    break;
  case 0x2766:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4ac));
    *(undefined4 *)(param_1 + 0x4ac) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4ac) = iVar4;
    break;
  case 0x2767:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4d8));
    *(undefined4 *)(param_1 + 0x4d8) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4d8) = iVar4;
    break;
  case 0x2768:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4e8));
    *(undefined4 *)(param_1 + 0x4e8) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4e8) = iVar4;
    break;
  case 0x2769:
    pcVar16 = (char *)*param_3;
    if (pcVar16 == (char *)0x0) {
      return 0;
    }
    if (*pcVar16 != '\0') {
      uVar9 = FUN_0c2b9f80(param_1 + 0x548,pcVar16);
      if (uVar9 != 0) {
        return uVar9;
      }
                    /* WARNING: Could not recover jumptable at 0x0c2c9d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (**(code **)(iRam200d31b8 + 0x4c))(param_1,pcVar16);
      return uVar9;
    }
    return 0;
  case 0x276d:
    *(uint *)(param_1 + 0x498) = *param_3;
    return 0;
  case 0x276f:
    *(uint *)(param_1 + 300) = *param_3;
    return 0;
  case 0x2771:
    iVar4 = FUN_0c2ca41c(param_1,1);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x50c));
    *(undefined4 *)(param_1 + 0x50c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x50c) = iVar4;
    break;
  case 0x2774:
    piVar15 = (int *)*param_3;
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf0c(param_1,1,2);
      if (*(char *)(param_1 + 0x74) == '\x02') {
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined1 *)(param_1 + 0x74) = 0;
      }
      iVar11 = *(int *)(param_1 + 0x80);
      iVar4 = *(int *)(param_1 + 0x668);
      bVar17 = *(int *)(iVar11 + 0x78) == iVar4;
      if (bVar17) {
        iVar4 = 0;
      }
      if (bVar17) {
        *(int *)(param_1 + 0x668) = iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x66c);
      bVar17 = *(int *)(iVar11 + 0x7c) == iVar4;
      if (bVar17) {
        iVar4 = 0;
      }
      if (bVar17) {
        *(int *)(param_1 + 0x66c) = iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x858);
      bVar17 = *(int *)(iVar11 + 0x80) == iVar4;
      if (bVar17) {
        iVar4 = 0;
      }
      if (bVar17) {
        *(int *)(param_1 + 0x858) = iVar4;
      }
      *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -1;
      FUN_0c2bcf34(param_1,1);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    if (piVar15 != (int *)0x0) {
      if (*piVar15 == 0x7e117a1e) {
        *(int **)(param_1 + 0x80) = piVar15;
        FUN_0c2bcf0c(param_1,1,2);
        *(int *)(*(int *)(param_1 + 0x80) + 8) = *(int *)(*(int *)(param_1 + 0x80) + 8) + 1;
        iVar4 = *(int *)(param_1 + 0x80);
        if (*(int *)(iVar4 + 4) << 0x1c < 0) {
          *(int *)(param_1 + 0x70) = iVar4 + 0x60;
          *(undefined1 *)(param_1 + 0x74) = 2;
        }
        if (*(int *)(iVar4 + 0x78) != 0) {
          FUN_0c29b79c(*(undefined4 *)(param_1 + 0x668));
          iVar4 = *(int *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x668) = *(undefined4 *)(iVar4 + 0x78);
        }
        if (*(int *)(iVar4 + 0x7c) != 0) {
          FUN_0c2a7328(param_1 + 0x66c);
          iVar4 = *(int *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x66c) = *(undefined4 *)(iVar4 + 0x7c);
        }
        if (*(int *)(iVar4 + 0x80) != 0) {
          *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(iVar4 + 0x84);
          *(undefined4 *)(param_1 + 0x858) = *(undefined4 *)(iVar4 + 0x80);
        }
        FUN_0c2bcf34(param_1,1);
        return 0;
      }
      return 0;
    }
    return 0;
  case 0x2776:
    pcVar16 = (char *)*param_3;
    if (pcVar16 == (char *)0x0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4c8));
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      return 0;
    }
    if (*pcVar16 == '\0') {
      iVar4 = FUN_0c299ab4();
      if (iVar4 != 0) {
        uVar9 = FUN_0c2b9f80(param_1 + 0x4c8,iVar4);
        (*pcRam200d3014)(iVar4);
        return uVar9;
      }
      return 0x1b;
    }
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4c8));
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    uVar9 = func_0x0c5975d8(pcVar16);
    if (8000000 < uVar9) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(pcVar16);
    *(int *)(param_1 + 0x4c8) = iVar4;
    if (iVar4 != 0) {
      return 0;
    }
    return 0x1b;
  case 0x2777:
    *(uint *)(param_1 + 0x470) = *param_3;
    return 0;
  case 0x2778:
    *(uint *)(param_1 + 0x474) = *param_3;
    return 0;
  case 0x277d:
    iVar4 = FUN_0c2ca41c(param_1,8);
    if (iVar4 == 0) {
      return 4;
    }
    *(uint *)(param_1 + 0x3d8) = *param_3;
    return 0;
  case 0x2786:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4f4));
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4f4) = iVar4;
    break;
  case 0x2793:
    *(uint *)(param_1 + 0x1c4) = *param_3;
    return 0;
  case 0x2796:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4cc));
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4cc) = iVar4;
    break;
  case 0x2797:
    uVar9 = *param_3;
    if (uVar9 == 0) {
      return 0;
    }
    iVar4 = FUN_0c2be414(uVar9,0x2cbfdd08);
    if (iVar4 != 0) {
      FUN_0c2bcf0c(param_1,2);
      FUN_0c29b6f0(*(undefined4 *)(param_1 + 0x668));
      FUN_0c2bcf34(param_1,2);
      return 0;
    }
    iVar4 = FUN_0c2be414(uVar9,0x2cbee7f0);
    if (iVar4 != 0) {
      FUN_0c2bcf0c(param_1,2);
      FUN_0c29b73c(*(undefined4 *)(param_1 + 0x668));
      FUN_0c2bcf34(param_1,2);
      return 0;
    }
    iVar4 = FUN_0c2be414(uVar9,0x2cbebe20);
    if (iVar4 == 0) {
      iVar4 = FUN_0c2be414(uVar9,0x2cbebe28);
      if (iVar4 != 0) {
        FUN_0c29b190(param_1);
        return 0;
      }
      if (*(int *)(param_1 + 0x668) == 0) {
        uVar14 = FUN_0c29b004(param_1,0,0,1);
        *(undefined4 *)(param_1 + 0x668) = uVar14;
      }
      uVar6 = func_0x0c5975d8(uVar9);
      if (8000000 < uVar6) {
        return 0x2b;
      }
      iVar4 = (*pcRam200d300c)(uVar9);
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x668) != 0)) {
        FUN_0c2bcf0c(param_1,2);
        iVar11 = FUN_0c2be474(iVar4,0x2cbe8d68,0xb);
        if (iVar11 == 0) {
          FUN_0c299fb4(param_1,*(undefined4 *)(param_1 + 0x668),0,0,iVar4,0,0,1);
        }
        else {
          FUN_0c299fb4(param_1,*(undefined4 *)(param_1 + 0x668),1,0,iVar4 + 0xb,0,0,1);
        }
        FUN_0c2bcf34(param_1,2);
        (*pcRam200d3014)(iVar4);
        return 0;
      }
      (*pcRam200d3014)(iVar4);
      return 0x1b;
    }
    FUN_0c29b904(param_1,0);
    return 0;
  case 0x27a3:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4d0));
    *(undefined4 *)(param_1 + 0x4d0) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4d0) = iVar4;
    break;
  case 0x27a5:
    *(uint *)(param_1 + 0x188) = *param_3;
    return 0;
  case 0x27b4:
    *(uint *)(param_1 + 400) = *param_3;
    return 0;
  case 0x27b5:
    uVar9 = *param_3;
    if (uVar9 == 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5e0));
      *(undefined4 *)(param_1 + 0x5e0) = 0;
code_r0x0c2bc42c:
      uVar9 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x15c) == -1 && *(int *)(param_1 + 0x158) == -1) {
        (*pcRam200d3014)();
        *(undefined4 *)(param_1 + 0x5e0) = 0;
        uVar6 = func_0x0c5975d8(uVar9);
        if (8000000 < uVar6) {
          uVar9 = 0x2b;
          goto code_r0x0c2bc42e;
        }
        iVar4 = (*pcRam200d300c)(uVar9);
        *(int *)(param_1 + 0x5e0) = iVar4;
        if (iVar4 != 0) goto code_r0x0c2bc42c;
      }
      else if (*(int *)(param_1 + 0x15c) == 0) {
        (*pcRam200d3014)();
        *(undefined4 *)(param_1 + 0x5e0) = 0;
        iVar4 = *(int *)(param_1 + 0x158);
        if (*(int *)(param_1 + 0x15c) == 0 && iVar4 == 0) {
          iVar4 = 1;
        }
        iVar4 = (*pcRam200d3018)(iVar4);
        if (iVar4 != 0) {
          if (*(int *)(param_1 + 0x15c) != 0 || *(int *)(param_1 + 0x158) != 0) {
            func_0x0c595e30(iVar4,uVar9);
          }
          *(int *)(param_1 + 0x5e0) = iVar4;
          goto code_r0x0c2bc42c;
        }
      }
      uVar9 = 0x1b;
    }
code_r0x0c2bc42e:
    *(undefined1 *)(param_1 + 0x391) = 1;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x5e0);
    return uVar9;
  case 0x27b8:
    *(uint *)(param_1 + 0x1a4) = *param_3;
    return 0;
  case 0x27b9:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x538));
    *(undefined4 *)(param_1 + 0x538) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x538) = iVar4;
    break;
  case 0x27ba:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x540));
    *(undefined4 *)(param_1 + 0x540) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x540) = iVar4;
    break;
  case 0x27bd:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x54c));
    *(undefined4 *)(param_1 + 0x54c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x54c) = iVar4;
    break;
  case 0x27be:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x550));
    *(undefined4 *)(param_1 + 0x550) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x550) = iVar4;
    break;
  case 0x27bf:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x558));
    *(undefined4 *)(param_1 + 0x558) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x558) = iVar4;
    break;
  case 0x27c0:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x55c));
    *(undefined4 *)(param_1 + 0x55c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x55c) = iVar4;
    break;
  case 0x27c1:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x560));
    *(undefined4 *)(param_1 + 0x560) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x560) = iVar4;
    break;
  case 0x27c3:
  case 0x27fb:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x584));
    *(undefined4 *)(param_1 + 0x584) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x584) = iVar4;
    break;
  case 0x27d9:
    *(uint *)(param_1 + 0x620) = *param_3;
    return 0;
  case 0x27da:
    *(uint *)(param_1 + 0x61c) = *param_3;
    return 0;
  case 0x27db:
    uVar9 = *param_3;
    *(uint *)(param_1 + 0x380) = uVar9;
    *(uint *)(param_1 + 0xc3c) = uVar9;
    return 0;
  case 0x27e1:
    *(uint *)(param_1 + 0x198) = *param_3;
    return 0;
  case 0x27ec:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5a4));
    *(undefined4 *)(param_1 + 0x5a4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5a4) = iVar4;
    break;
  case 0x27f0:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x554));
    *(undefined4 *)(param_1 + 0x554) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x554) = iVar4;
    break;
  case 0x27f4:
    *(uint *)(param_1 + 0x454) = *param_3;
    return 0;
  case 0x27f6:
    iVar4 = FUN_0c2ca41c(param_1,4);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x51c));
    *(undefined4 *)(param_1 + 0x51c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x51c) = iVar4;
    break;
  case 0x27f7:
    bVar8 = *(byte *)(param_1 + 0x660) & 0xbf;
    goto code_r0x0c2bb4de;
  case 0x27fc:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x588));
    *(undefined4 *)(param_1 + 0x588) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x588) = iVar4;
    break;
  case 0x27fe:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4c0));
    *(undefined4 *)(param_1 + 0x4c0) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4c0) = iVar4;
    break;
  case 0x2800:
  case 0x2801:
    if ((int *)*param_3 != (int *)0x0) {
      return (uint)(*(int *)*param_3 == -0x3f212453) << 2;
    }
LAB_0c2ba586:
    return 4;
  case 0x2803:
    *(uint *)(param_1 + 900) = *param_3;
    return 0;
  case 0x2806:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x518));
    *(undefined4 *)(param_1 + 0x518) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x518) = iVar4;
    break;
  case 0x2807:
    iVar4 = FUN_0c2ca41c(param_1,1);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x510));
    *(undefined4 *)(param_1 + 0x510) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x510) = iVar4;
    break;
  case 0x280e:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4a8));
    *(undefined4 *)(param_1 + 0x4a8) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4a8) = iVar4;
    break;
  case 0x280f:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4b0));
    *(undefined4 *)(param_1 + 0x4b0) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4b0) = iVar4;
    break;
  case 0x2810:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4dc));
    *(undefined4 *)(param_1 + 0x4dc) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4dc) = iVar4;
    break;
  case 0x2811:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4ec));
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4ec) = iVar4;
    break;
  case 0x2812:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4e4) = iVar4;
    break;
  case 0x2813:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x528));
    *(undefined4 *)(param_1 + 0x528) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x528) = iVar4;
    break;
  case 0x2814:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x53c));
    *(undefined4 *)(param_1 + 0x53c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x53c) = iVar4;
    break;
  case 0x2816:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x4fc));
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x4fc) = iVar4;
    break;
  case 0x2817:
    iVar4 = FUN_0c2ca41c(param_1,4);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x520));
    *(undefined4 *)(param_1 + 0x520) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x520) = iVar4;
    break;
  case 0x2818:
    bVar8 = *(byte *)(param_1 + 0x660) | 0x40;
code_r0x0c2bb4de:
    *(byte *)(param_1 + 0x660) = bVar8;
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5a8));
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5a8) = iVar4;
    break;
  case 0x281a:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5ac));
    *(undefined4 *)(param_1 + 0x5ac) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5ac) = iVar4;
    break;
  case 0x281d:
    uVar9 = FUN_0c2af9f4(param_1 + 0x210,*param_3,0);
    if (uVar9 != 0) {
      return uVar9;
    }
    *(byte *)(param_1 + 0x65e) = *(byte *)(param_1 + 0x65e) & 0xfb;
    *(undefined1 *)(param_1 + 0x391) = 3;
    FUN_0c2af400(*(undefined4 *)(param_1 + 0xc44));
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc44));
    *(undefined4 *)(param_1 + 0xc44) = 0;
    return 0;
  case 0x2821:
    *(uint *)(param_1 + 0x63c) = *param_3;
    return 0;
  case 0x2824:
    iVar4 = FUN_0c2ca41c(param_1,0x20);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x52c));
    *(undefined4 *)(param_1 + 0x52c) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x52c) = iVar4;
    break;
  case 0x2825:
    iVar4 = FUN_0c2ca41c(param_1,0x20);
    if (iVar4 == 0) {
      return 4;
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x530));
    *(undefined4 *)(param_1 + 0x530) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x530) = iVar4;
    break;
  case 0x2827:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5b0));
    *(undefined4 *)(param_1 + 0x5b0) = 0;
    if (uVar9 == 0) {
      bVar8 = 0;
      uVar9 = 0;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar9);
      if (uVar6 < 0x7a1201) {
        iVar4 = (*pcRam200d300c)(uVar9);
        if (iVar4 == 0) {
          uVar9 = 0x1b;
        }
        else {
          uVar9 = 0;
        }
        bVar8 = iVar4 != 0;
        *(int *)(param_1 + 0x5b0) = iVar4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x5b0);
        uVar9 = 0x2b;
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        bVar8 = (byte)iVar4;
      }
    }
    *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xfe | bVar8 & 1;
    return uVar9;
  case 0x282a:
    *(uint *)(param_1 + 0x64c) = *param_3;
    return 0;
  case 0x282c:
    *(uint *)(param_1 + 0x650) = *param_3;
    return 0;
  case 0x282f:
    if (*(int *)(param_1 + 0x670) == 0) {
      iVar4 = FUN_0c291264();
      *(int *)(param_1 + 0x670) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5b4));
    *(undefined4 *)(param_1 + 0x5b4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5b4) = iVar4;
    if (iVar4 == 0) {
      return 0x1b;
    }
    FUN_0c29128c(*(undefined4 *)(param_1 + 0x670),uVar9);
    return 0;
  case 0x2831:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5bc));
    *(undefined4 *)(param_1 + 0x5bc) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5bc) = iVar4;
    break;
  case 0x2838:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x544));
    *(undefined4 *)(param_1 + 0x544) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x544) = iVar4;
    break;
  case 0x283a:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5d0));
    *(undefined4 *)(param_1 + 0x5d0) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (8000000 < uVar6) {
      return 0x2b;
    }
    iVar4 = (*pcRam200d300c)(uVar9);
    *(int *)(param_1 + 0x5d0) = iVar4;
    break;
  case 0x283c:
    if (*(int *)(param_1 + 0x66c) == 0) {
      iVar4 = FUN_0c2a7308();
      *(int *)(param_1 + 0x66c) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    uVar9 = *param_3;
    if (uVar9 != 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5b8));
      *(undefined4 *)(param_1 + 0x5b8) = 0;
      uVar6 = func_0x0c5975d8(uVar9);
      if (8000000 < uVar6) {
        return 0x2b;
      }
      iVar4 = (*pcRam200d300c)(uVar9);
      *(int *)(param_1 + 0x5b8) = iVar4;
      if (iVar4 != 0) {
        iVar4 = FUN_0c2bcf8c(*(undefined4 *)(param_1 + 0x1ac),uVar9);
        if (iVar4 != 0) {
          *(int *)(param_1 + 0x1ac) = iVar4;
          return 0;
        }
        FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x1ac));
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        return 0x1b;
      }
      return 0x1b;
    }
    FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x1ac));
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    if ((*(int *)(param_1 + 0x80) != 0) && (*(int *)(*(int *)(param_1 + 0x80) + 0x7c) != 0)) {
      return 0;
    }
code_r0x0c2bc916:
    FUN_0c2a7328(param_1 + 0x66c);
    return 0;
  case 0x283e:
    *(uint *)(param_1 + 0x1b4) = *param_3;
    return 0;
  case 0x2840:
    *(uint *)(param_1 + 0x1bc) = *param_3;
    return 0;
  case 0x2841:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5d4));
    *(undefined4 *)(param_1 + 0x5d4) = 0;
    if (uVar9 == 0) {
      return 0;
    }
    uVar6 = func_0x0c5975d8(uVar9);
    if (uVar6 < 0x7a1201) {
      iVar4 = (*pcRam200d300c)(uVar9);
      *(int *)(param_1 + 0x5d4) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
      uVar9 = 0;
    }
    else {
      uVar9 = 0x2b;
      if (*(int *)(param_1 + 0x5d4) == 0) {
        return 0x2b;
      }
    }
    *(undefined4 *)(param_1 + 0x144) = 0x80;
    return uVar9;
  case 0x2849:
    *(uint *)(param_1 + 0x1a0) = *param_3;
    return 0;
  case 0x284e:
    uVar9 = FUN_0c2b9f08(*param_3,&uStack_1c);
    if (uVar9 != 0) {
      return uVar9;
    }
    *(undefined4 *)(param_1 + 0x604) = uStack_1c;
    return 0;
  case 0x284f:
    uVar9 = FUN_0c2b9f08(*param_3,&uStack_1c);
    if (uVar9 != 0) {
      return uVar9;
    }
    *(undefined4 *)(param_1 + 0x608) = uStack_1c;
    return 0;
  case 0x2853:
    uVar9 = *param_3;
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5d8));
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    if (uVar9 != 0) {
      uVar6 = func_0x0c5975d8(uVar9);
      if (8000000 < uVar6) {
        uVar9 = 0x2b;
        goto code_r0x0c2bba76;
      }
      iVar4 = (*pcRam200d300c)(uVar9);
      uVar9 = 0x1b;
      *(int *)(param_1 + 0x5d8) = iVar4;
      if (iVar4 == 0) goto code_r0x0c2bba76;
    }
    uVar9 = 0;
code_r0x0c2bba76:
    *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 0x20;
    return uVar9;
  }
joined_r0x0c2bb4cc:
  if (iVar4 == 0) {
    return 0x1b;
  }
LAB_0c2ba5f4:
  return 0;
FUN_0c2bc64a:
  piVar15 = (int *)((int)param_3 + 7U & 0xfffffff8);
  iVar4 = *piVar15;
  iVar11 = piVar15[1];
  if ((int)((iVar11 + 1) - (uint)(iVar4 != -1)) < 0 !=
      (SBORROW4(iVar11,-1) != SBORROW4(iVar11 + 1,(uint)(iVar4 != -1)))) {
    return 0x2b;
  }
  *(int *)(param_1 + 0x1e0) = iVar4;
  *(int *)(param_1 + 0x1e4) = iVar11;
  return 0;
}


