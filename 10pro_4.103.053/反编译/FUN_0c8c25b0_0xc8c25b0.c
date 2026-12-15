// FUN_0c8c25b0 @ 0xc8c25b0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8c25b0(undefined4 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puStack_e0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [20];
  uint uStack_b0;
  undefined4 uStack_ac;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c8f7474(0x40,*param_1,1);
  func_0x0c5972e8(param_1[0x11]);
  func_0x0c5972e8(param_1[0x13]);
  func_0x0c5972e8(param_1[0x15]);
  func_0x0c5972e8(param_1[0x14]);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9c18,0x2cc66bd0,0x2cdfe628);
    return;
  }
  func_0x0c595e08(0,param_2,param_3,param_4);
  func_0x0c596e18(auStack_c4,0,0x9c);
  if (param_3 == (undefined1 *)0x0) {
    uStack_ac = 0xffffffff;
  }
  else {
    func_0x0c595e30(auStack_c4,param_3,0x9c);
  }
  puVar7 = param_1 + 1;
  iVar2 = FUN_0c8d2b94(puVar7);
  param_1[0x17] = param_2;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xac) < 1)) {
    uVar10 = 0;
    uStack_cc = 0;
    uVar3 = FUN_0c8d2220(param_1[0x18],&uStack_cc,param_2);
    uStack_b0 = uVar3;
    if (uVar3 != 0) {
      if (0 < (int)uStack_cc) {
        if (param_3 == (undefined1 *)0x0) {
          uVar6 = 0xffffffff;
          puVar5 = (uint *)(uVar3 - 4);
          do {
            puVar5 = puVar5 + 1;
            if ((*puVar5 < 0x10) &&
               (bVar1 = (int)uVar6 < 0, uVar6 = uVar6 & ~((int)uVar6 >> 0x20), bVar1)) {
              uVar6 = *puVar5;
            }
          } while (puVar5 != (uint *)(uVar3 + uStack_cc * 4 + -4));
        }
        else {
          uVar6 = 0xffffffff;
          puVar5 = (uint *)(uVar3 - 4);
          do {
            puVar5 = puVar5 + 1;
            uStack_b0 = *puVar5;
            uVar10 = uVar10 + 1;
            if (uStack_b0 < 0x10) {
              if (uStack_b0 == *(uint *)(param_3 + 0x14)) goto LAB_0c8c2072;
              bVar1 = (int)uVar6 < 0;
              uVar6 = uVar6 & ~((int)uVar6 >> 0x20);
              if (bVar1) {
                uVar6 = uStack_b0;
              }
            }
          } while (uStack_cc != uVar10);
        }
        uStack_b0 = uVar6 & ~((int)uVar6 >> 0x1f);
        goto LAB_0c8c2072;
      }
LAB_0c8c20a4:
      uVar3 = 0;
      uStack_b0 = uVar3;
    }
  }
  else {
    uVar3 = FUN_0c8d3f60(param_1[0x18],*(undefined4 *)(iVar2 + 0xb0),*(int *)(iVar2 + 0xac),param_2,
                         auStack_c4);
    if (uVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9c34,0x2cc66bd0,0x2cdfe628);
      uStack_cc = uVar3;
      uVar3 = FUN_0c8d2220(param_1[0x18],&uStack_cc,param_1[0x17]);
      uStack_b0 = uVar3;
      if (uVar3 != 0) {
        if ((int)uStack_cc < 1) goto LAB_0c8c20a4;
        if (param_3 == (undefined1 *)0x0) {
          uVar10 = 0xffffffff;
          puVar5 = (uint *)(uVar3 - 4);
          do {
            puVar5 = puVar5 + 1;
            if ((*puVar5 < 0x10) &&
               (bVar1 = (int)uVar10 < 0, uVar10 = uVar10 & ~((int)uVar10 >> 0x20), bVar1)) {
              uVar10 = *puVar5;
            }
          } while (puVar5 != (uint *)(uVar3 + uStack_cc * 4 + -4));
        }
        else {
          uVar10 = 0xffffffff;
          puVar5 = (uint *)(uVar3 - 4);
          uVar3 = 0;
          do {
            puVar5 = puVar5 + 1;
            uStack_b0 = *puVar5;
            uVar3 = uVar3 + 1;
            if (uStack_b0 < 0x10) {
              if (uStack_b0 == *(uint *)(param_3 + 0x14)) goto LAB_0c8c2072;
              bVar1 = (int)uVar10 < 0;
              uVar10 = uVar10 & ~((int)uVar10 >> 0x20);
              if (bVar1) {
                uVar10 = uStack_b0;
              }
            }
          } while (uStack_cc != uVar3);
        }
        uStack_b0 = uVar10 & ~((int)uVar10 >> 0x1f);
        uVar3 = uStack_b0 & 0xff;
      }
    }
    else {
      param_3 = auStack_c4;
LAB_0c8c2072:
      uVar3 = uStack_b0 & 0xff;
    }
  }
  param_1[0x1e] = uStack_b0;
  FUN_0c8d30e4(uVar3);
  uVar3 = FUN_0c8d21b0(param_1[0x18],param_1[0x17]);
  iVar4 = FUN_0c8c3808(param_1[0x11],puVar7,param_1[0x18],param_1[0x17],
                       (param_1[0x1e] & 0xf) << 0x13 | uVar3,0);
  param_1[0x12] = iVar4;
  if (iVar4 != 0) {
    func_0x0c595e38(iVar4,0,0);
  }
  uVar3 = FUN_0c8d22c4(param_1[0x18],param_1[0x17]);
  iVar4 = FUN_0c8c3808(param_1[0x15],puVar7,param_1[0x18],param_1[0x17],
                       uVar3 | (param_1[0x1e] & 0xf) << 0x13,1);
  param_1[0x16] = iVar4;
  if (iVar4 != 0) {
    func_0x0c595e38(iVar4,0);
  }
  puVar5 = (uint *)FUN_0c8d22fc(param_1[0x18],param_1[0x17]);
  if (puVar5 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9c68,0x2cc66bd0,0x2cdfe628);
    return;
  }
  puVar11 = (undefined4 *)puVar5[1];
  if (puVar11 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9c8c,0x2cc66bd0,0x2cdfe628);
    return;
  }
  if (*puVar5 == 0) {
    if (param_3 == (undefined1 *)0x0) goto LAB_0c8c2472;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      uVar3 = 0;
      do {
        puStack_e0 = &uStack_cc;
        uVar12 = param_1[0x18];
        uVar8 = param_1[0x19];
        uVar9 = param_1[0x17];
        uVar10 = puVar11[2];
        uVar13 = param_1[0x13];
        if ((param_1[0x12] == 0) || (uVar6 = FUN_0c8c3c68(), uVar6 != (uVar10 & 0x7fffffff))) {
          iVar2 = FUN_0c8d20e8(uVar12,uVar10,puStack_e0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2ccc9ca8,0x2cc66bd0,0x2cdfe610);
            goto LAB_0c8c245e;
          }
          switch(uStack_cc & 0xff) {
          case 2:
            iVar2 = FUN_0c8c3f1c(uVar13,uVar12,uVar9,(param_1[0x1e] & 0xf) << 0x13 | uVar10);
            break;
          case 3:
            iVar2 = FUN_0c8c557c(uVar13,uVar12,uVar9,(param_1[0x1e] & 0xf) << 0x13 | uVar10);
            break;
          case 4:
            iVar2 = FUN_0c8c75a8(uVar13,puVar7,uVar12,uVar9,uVar10,*(undefined1 *)(param_1 + 0x1e));
            break;
          case 5:
            iVar2 = FUN_0c8c2cdc(uVar13,puVar7,uVar8,uVar12,uVar9,uVar10,
                                 *(undefined1 *)(param_1 + 0x1e),0);
            break;
          case 6:
            iVar2 = FUN_0c8c6d4c(uVar13,puVar7,uVar8,uVar12,uVar9,*puVar11,uVar10,0,
                                 *(undefined1 *)(param_1 + 0x1e));
            if (iVar2 == 0) goto LAB_0c8c245e;
            FUN_0c8c7020(iVar2,puVar11,0);
            goto code_r0x0c8c244a;
          case 7:
            iVar2 = FUN_0c8ca62c(uVar13,puVar7,uVar8,uVar12,uVar9,uVar10,
                                 *(undefined1 *)(param_1 + 0x1e));
            break;
          case 8:
            iVar2 = FUN_0c8c3258(uVar13,puVar7,uVar8,uVar12,uVar9,uVar10);
            break;
          default:
            goto LAB_0c8c245e;
          }
          if (iVar2 != 0) {
code_r0x0c8c244a:
            if ((char)uStack_cc == '\x05') {
              FUN_0c8c2fc0(iVar2,(int)*(short *)(puVar11 + 3),(int)*(short *)((int)puVar11 + 0xe));
            }
            else {
              func_0x0c595e38();
            }
          }
        }
LAB_0c8c245e:
        uVar3 = uVar3 + 1;
        puVar11 = puVar11 + 5;
      } while (uVar3 < *puVar5);
LAB_0c8c2472:
      uStack_cc = uStack_cc & 0xffffff00;
      uStack_c8 = 0;
      goto LAB_0c8c2252;
    }
    uVar3 = 0;
    do {
      uVar8 = param_1[0x13];
      uVar13 = param_1[0x17];
      uVar12 = param_1[0x18];
      uVar9 = param_1[0x19];
      uVar10 = puVar11[2];
      if ((param_1[0x12] == 0) || (uVar6 = FUN_0c8c3c68(), (uVar10 & 0x7fffffff) != uVar6)) {
        iVar4 = FUN_0c8d20e8(uVar12,uVar10,&uStack_cc);
        if (iVar4 < 0) {
          FUN_0ca4ef40(3,0,0x2ccc9ca8,0x2cc66bd0,0x2cdfe610);
          goto LAB_0c8c21fe;
        }
        switch(uStack_cc & 0xff) {
        case 2:
          iVar4 = FUN_0c8c3f1c(uVar8,uVar12,uVar13,(param_1[0x1e] & 0xf) << 0x13 | uVar10);
          break;
        case 3:
          iVar4 = FUN_0c8c557c(uVar8,uVar12,uVar13,(param_1[0x1e] & 0xf) << 0x13 | uVar10);
          break;
        case 4:
          iVar4 = FUN_0c8c75a8(uVar8,puVar7,uVar12,uVar13,uVar10,*(undefined1 *)(param_1 + 0x1e));
          break;
        case 5:
          iVar4 = FUN_0c8c2cdc(uVar8,puVar7,uVar9,uVar12,uVar13,uVar10,
                               *(undefined1 *)(param_1 + 0x1e),param_3);
          break;
        case 6:
          iVar4 = FUN_0c8c6d4c(uVar8,puVar7,uVar9,uVar12,uVar13,*puVar11,uVar10,param_3,
                               *(undefined1 *)(param_1 + 0x1e));
          if (iVar4 == 0) goto LAB_0c8c21fe;
          FUN_0c8c7020(iVar4,puVar11,*(undefined4 *)(param_3 + 0xc));
          goto code_r0x0c8c21ea;
        case 7:
          iVar4 = FUN_0c8ca62c(uVar8,puVar7,uVar9,uVar12,uVar13,uVar10,
                               *(undefined1 *)(param_1 + 0x1e));
          break;
        case 8:
          iVar4 = FUN_0c8c3258(uVar8,puVar7,uVar9,uVar12,uVar13,uVar10);
          break;
        default:
          goto LAB_0c8c21fe;
        }
        if (iVar4 != 0) {
code_r0x0c8c21ea:
          if ((uStack_cc & 0xff) == 5) {
            FUN_0c8c2fc0(iVar4,(int)*(short *)(puVar11 + 3),(int)*(short *)((int)puVar11 + 0xe));
          }
          else {
            func_0x0c595e38();
          }
        }
      }
LAB_0c8c21fe:
      uVar3 = uVar3 + 1;
      puVar11 = puVar11 + 5;
    } while (uVar3 < *puVar5);
  }
  uStack_cc = CONCAT31(uStack_cc._1_3_,param_3[0x1c]);
  uStack_c8 = *(undefined4 *)(param_3 + 0x20);
  if ((param_3[0x1c] != '\0') && (iVar2 != 0)) {
    if (*(char *)(iVar2 + 0x93) == '\0') {
      if ((((*(char *)(iVar2 + 0x9a) != '\0') && (*(uint *)(param_3 + 0x3c) != 0)) &&
          (*(int *)(param_3 + 0x38) != 0)) &&
         ((*(uint *)(param_3 + 0x40) < *(uint *)(param_3 + 0x3c) &&
          (iVar2 = *(int *)(param_3 + 0x38) + *(uint *)(param_3 + 0x40) * 0x14,
          *(char *)(iVar2 + 0xd) != '\0')))) {
        uStack_c8 = *(undefined4 *)(iVar2 + 0x10);
      }
    }
    else if (((*(uint *)(param_3 + 0x34) != 0) &&
             (*(uint *)(param_3 + 0x24) < *(uint *)(param_3 + 0x34))) &&
            ((*(int *)(param_3 + 0x30) != 0 &&
             (iVar2 = *(int *)(param_3 + 0x30) + *(uint *)(param_3 + 0x24) * 0x14,
             *(char *)(iVar2 + 0xd) != '\0')))) {
      uStack_c8 = *(undefined4 *)(iVar2 + 0x10);
    }
  }
LAB_0c8c2252:
  param_1[0x1b] = uStack_cc;
  param_1[0x1c] = uStack_c8;
  func_0x0c5976d8(*param_1,0xc8c1c5d,&uStack_cc);
  FUN_0c8d23a8(puVar5);
  return;
}


