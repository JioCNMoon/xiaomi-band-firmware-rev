//  @ 0xc07fc24  (thumb)

uint FUN_0c07fc24(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  ushort uStack_cc;
  ushort uStack_ca;
  uint auStack_c8 [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_a8 [4];
  undefined4 uStack_98;
  ushort uStack_94;
  ushort uStack_92;
  ushort uStack_90;
  ushort uStack_8e;
  uint *puStack_8c;
  undefined *puStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  ushort uStack_78;
  short sStack_76;
  ushort uStack_74;
  ushort uStack_72;
  ushort uStack_70;
  undefined4 *puStack_6c;
  uint auStack_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int aiStack_48 [9];
  
  uStack_94 = 10;
  uStack_92 = 0x38;
  uStack_90 = 1000;
  uStack_8e = 1000;
  puStack_88 = &UNK_0c0ff979;
  puStack_8c = auStack_68;
  auStack_68[0] = 0;
  auStack_68[1] = 0x7fffffff;
  auStack_68[2] = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
LAB_0c07fc60:
  while (iVar1 = FUN_0c06e7d6(param_1,param_2,0x2c5e8a35), iVar1 != -1) {
    if (iVar1 == 0x68) {
      uVar13 = 0;
      goto LAB_0c07fd00;
    }
    if (iVar1 < 0x69) {
      if (iVar1 != 0x57) {
        if (iVar1 != 99) {
          if (iVar1 != 0x3a) goto LAB_0c07fc9c;
          iVar1 = FUN_0c06f4ac();
          uVar13 = 0x2c5e89f7;
LAB_0c07fdd2:
          FUN_0c06a0ec(iVar1 + 0x1ac,uVar13);
          goto LAB_0c07fcfe;
        }
        puVar3 = (undefined4 *)FUN_0c06f508();
        iVar1 = FUN_0c065a9c(*puVar3,auStack_d8,10);
        if (0xfffe < iVar1 - 1U) {
          iVar4 = FUN_0c06f4ac();
          uVar13 = 0x2c5e896b;
          goto LAB_0c07fcf6;
        }
        goto LAB_0c07fd68;
      }
      puVar3 = (undefined4 *)FUN_0c06f508();
      iVar1 = FUN_0c065a9c(*puVar3,auStack_d8,10);
      if (0xfffe < iVar1 - 1U) {
        iVar4 = FUN_0c06f4ac();
        uVar13 = 0x2c5e89b2;
        goto LAB_0c07fcf6;
      }
      uStack_8e = (ushort)iVar1;
    }
    else if (iVar1 == 0x69) {
      puVar3 = (undefined4 *)FUN_0c06f508();
      iVar1 = FUN_0c065a9c(*puVar3,auStack_d8,10);
      if (0xfffe < iVar1 - 1U) {
        iVar4 = FUN_0c06f4ac();
        uVar13 = 0x2c5e898d;
        goto LAB_0c07fcf6;
      }
      uStack_90 = (ushort)iVar1;
    }
    else {
      if (iVar1 != 0x73) {
LAB_0c07fc9c:
        iVar1 = FUN_0c06f4ac();
        uVar13 = 0x2c5e8a19;
        goto LAB_0c07fdd2;
      }
      puVar3 = (undefined4 *)FUN_0c06f508();
      iVar1 = FUN_0c065a9c(*puVar3,auStack_d8,10);
      if (0xfffe < iVar1 - 1U) {
        iVar4 = FUN_0c06f4ac();
        uVar13 = 0x2c5e89d6;
LAB_0c07fcf6:
        FUN_0c06a0ec(iVar4 + 0x1ac,uVar13,iVar1);
        goto LAB_0c07fcfe;
      }
      uStack_92 = (ushort)iVar1;
    }
  }
  iVar1 = FUN_0c06f508();
  if (param_1 <= *(int *)(iVar1 + 8)) {
    http_code(0x2c5e8a40);
LAB_0c07fcfe:
    uVar13 = 1;
LAB_0c07fd00:
    iVar1 = FUN_0c06f508();
    *(undefined4 *)(iVar1 + 8) = 0;
    uVar7 = *param_2;
    http_code(0x2c5e8a6f);
    http_code(0x2c5e8abe,uVar7);
    http_code(0x2c5e80ee);
    http_code(0x2c5e8acc);
    http_code(0x2c5e8b13);
    http_code(0x2c5e8b40,10);
    http_code(0x2c5e8b7b);
    http_code(0x2c5e8bbf,1000);
    http_code(0x2c5e8bd0);
    http_code(0x2c5e8bbf,1000);
    http_code(0x2c5e8c11,0x38);
    http_code(0x2c5e8c5a);
    iVar1 = FUN_0c06a344(uVar13);
LAB_0c07fd68:
    uStack_94 = (ushort)iVar1;
    goto LAB_0c07fc60;
  }
  iVar1 = FUN_0c06f508();
  uStack_98 = param_2[*(int *)(iVar1 + 8)];
  cRam200b8604 = '\0';
  FUN_0c064cc0(2,&UNK_0c1025c5);
  func_0x0c4349c0(auStack_84,0,0x1c);
  uVar13 = uStack_98;
  puStack_6c = &uStack_98;
  uRam200b8606 = uRam200b8606 + 1;
  uStack_74 = uStack_92 + 8;
  uStack_72 = uRam200b8606;
  func_0x0c4349c0(aiStack_48,0,0x20);
  aiStack_48[1] = 2;
  iVar1 = FUN_0c06a5f4(uVar13,0,aiStack_48,aiStack_a8);
  if (iVar1 == 0) {
    func_0x0c4349f0(&uStack_7c,*(int *)(aiStack_a8[0] + 0x14) + 4);
    FUN_0c064b98(aiStack_a8[0]);
    pbVar2 = (byte *)FUN_0c071170(uStack_74);
    if (pbVar2 != (byte *)0x0) {
      iVar1 = func_0x0c2ff13c(2,2,1);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        func_0x0c083478(auStack_84,0xfffffffb,*puVar3);
      }
      else {
        iVar4 = func_0x0c03a90a();
        func_0x0c4349c0(&uStack_b8,0,0x10);
        uStack_b4 = uStack_7c;
        uStack_b8 = 2;
        func_0x0c4349c0(auStack_d0,0,8);
        auStack_d0[0] = 8;
        uStack_cc = (ushort)((uStack_72 & 0xff) << 8) | uStack_72 >> 8;
        uStack_ca = (ushort)((uStack_70 & 0xff) << 8) | uStack_70 >> 8;
        func_0x0c083478(auStack_84,1,0);
        while( true ) {
          if ((uStack_94 <= uStack_78) || (cRam200b8604 != '\0')) goto LAB_0c07ffc8;
          func_0x0c4349f0(pbVar2,auStack_d0,8);
          iVar12 = 0x20;
          pbVar11 = pbVar2 + 8;
          while ((int)(pbVar11 + (-8 - (int)pbVar2)) < (int)(uint)uStack_92) {
            pbVar8 = pbVar11 + 1;
            *pbVar11 = (byte)iVar12;
            iVar12 = iVar12 + 1;
            pbVar11 = pbVar8;
            if (iVar12 == 0x7f) {
              iVar12 = 0x20;
            }
          }
          lVar14 = func_0x0c03a90a();
          uVar5 = func_0x0c454afc(iVar1,pbVar2,uStack_74,&uStack_b8);
          if ((int)uVar5 < 0) break;
          if (uVar5 != uStack_74) {
            uVar13 = 0xfffffff7;
            goto LAB_0c07ffc0;
          }
          iVar12 = 0;
          uStack_78 = uStack_78 + 1;
          do {
            aiStack_48[1] = 1;
            aiStack_48[2] = 0;
            aiStack_48[0] = iVar1;
            iVar12 = func_0x0c2fe34c(aiStack_48,1,(uint)uStack_8e + iVar12 / -1000);
            if (iVar12 < 0) {
              puVar6 = (uint *)nfc_app_bridge_sem_timedwait();
              uVar13 = 0xfffffff5;
              uVar5 = *puVar6;
              goto LAB_0c07ffc0;
            }
            if (iVar12 == 0) {
              uVar13 = 0xfffffffe;
              uVar9 = (uint)uStack_8e;
              goto LAB_0c08004c;
            }
            uStack_d4 = 0x10;
            uVar5 = func_0x0c45f258(iVar1,pbVar2,uStack_74,aiStack_a8,&uStack_d4);
            if ((int)uVar5 < 0) {
              puVar6 = (uint *)nfc_app_bridge_sem_timedwait();
              uVar13 = 0xfffffff3;
              uVar5 = *puVar6;
              goto LAB_0c07ffc0;
            }
            if ((int)uVar5 < 8) {
              uVar13 = 0xfffffff1;
              goto LAB_0c07ffc0;
            }
            iVar12 = func_0x0c03a90a();
            iVar12 = (iVar12 - (int)lVar14) * 100;
            uVar9 = (uint)*pbVar2;
            if (uVar9 != 0) {
              uVar13 = 0xfffffff2;
              goto LAB_0c08004c;
            }
            if ((uint)uStack_72 ==
                ((*(ushort *)(pbVar2 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pbVar2 + 4) >> 8))) {
              uVar9 = (uint)uStack_70;
              uVar10 = (*(ushort *)(pbVar2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(pbVar2 + 6) >> 8);
              if (uVar10 <= uVar9) {
                if (uVar10 > uVar9 || uVar9 == uVar10) {
                  func_0x0c083478(auStack_84,2,iVar12);
                  if (uVar5 != uStack_74) {
                    uVar13 = 0xfffffff6;
                    uVar9 = uVar5;
                    goto LAB_0c08004c;
                  }
                  uVar5 = 0x20;
                  pbVar11 = pbVar2 + 7;
                  goto LAB_0c080178;
                }
                uVar13 = 0xfffffff8;
              }
              else {
                uVar13 = 0xfffffffa;
              }
            }
            else {
              uVar13 = 0xfffffffc;
            }
            func_0x0c083478(auStack_84,uVar13);
          } while ((iVar12 / 1000 < (int)(uint)uStack_90) && (iVar12 / 1000 < (int)(uint)uStack_8e))
          ;
LAB_0c080054:
          lVar15 = func_0x0c03a90a();
          lVar14 = (lVar15 - lVar14) * 100;
          iVar12 = func_0x0c486a24((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),1000,0);
          if (iVar12 < (int)(uint)uStack_90) {
            uVar5 = (uint)uStack_90 - iVar12;
            auStack_c8[0] = uVar5 / 1000;
            auStack_c8[1] = 0;
            auStack_c8[2] = (uVar5 % 1000) * 1000000;
            func_0x0c45f23c(auStack_c8,0);
          }
          uStack_70 = uStack_70 + 1;
          uStack_ca = (ushort)((uStack_70 & 0xff) << 8) | uStack_70 >> 8;
        }
        puVar6 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar13 = 0xfffffff9;
        uVar5 = *puVar6;
LAB_0c07ffc0:
        func_0x0c083478(auStack_84,uVar13,uVar5);
LAB_0c07ffc8:
        iVar12 = func_0x0c03a90a();
        func_0x0c083478(auStack_84,3,(iVar12 - iVar4) * 100);
        func_0x0c2fdba4(iVar1);
      }
      FUN_0c070790(pbVar2);
      goto LAB_0c07fe5a;
    }
    uVar13 = 0xfffffffd;
  }
  else {
    uVar13 = 0xffffffff;
  }
  func_0x0c083478(auStack_84,uVar13,0);
LAB_0c07fe5a:
  return auStack_68[0] >> 0x1f;
LAB_0c080178:
  if ((int)(pbVar11 + (-7 - (int)pbVar2)) < (int)(uint)uStack_92) {
    pbVar11 = pbVar11 + 1;
    if (*pbVar11 == uVar5) goto LAB_0c0801a2;
    uVar13 = 0xfffffff4;
    uVar9 = 0;
LAB_0c08004c:
    func_0x0c083478(auStack_84,uVar13,uVar9);
  }
  else {
    sStack_76 = sStack_76 + 1;
  }
  goto LAB_0c080054;
LAB_0c0801a2:
  uVar5 = uVar5 + 1;
  if (uVar5 == 0x7f) {
    uVar5 = 0x20;
  }
  goto LAB_0c080178;
}


