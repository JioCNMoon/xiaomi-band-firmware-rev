//  @ 0xc35ca48  (thumb)

undefined8 FUN_0c35ca48(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int aiStack_110 [2];
  undefined1 auStack_108 [4];
  undefined1 *puStack_104;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_e8 [4];
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [60];
  undefined1 auStack_9c [48];
  int aiStack_6c [3];
  undefined *puStack_60;
  undefined *puStack_5c;
  
  iStack_e4 = 0;
  iStack_e0 = 0;
  iStack_fc = 0;
  func_0x0c4349c0(auStack_9c,0,0x74);
  iVar4 = FUN_0c35ca36(param_1,&uStack_ec,*in_stack_00000004,in_stack_00000004[1]);
  if ((iVar4 == 0) ||
     (iVar4 = FUN_0c35ca36(param_1,&uStack_f0,in_stack_00000004[2],in_stack_00000004[3]), iVar4 == 0
     )) {
    uVar7 = 0x2c70bd28;
    goto LAB_0c35ca7a;
  }
  if ((in_stack_00000004[5] != -7) || (in_stack_00000004[7] != -7)) {
    uVar7 = 0x2c70bd49;
    goto LAB_0c35ca7a;
  }
  iVar4 = FUN_0c35ca36(param_1,&iStack_f4,in_stack_00000004[8],in_stack_00000004[9]);
  if (iVar4 != 0) {
    uVar11 = FUN_0c35ca36(param_1,&uStack_f8,in_stack_00000004[10],in_stack_00000004[0xb]);
    if ((int)uVar11 != 0) {
      uVar11 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar11 >> 0x20),in_stack_00000004[4],
                            in_stack_00000004[5]);
      iVar4 = (int)uVar11;
      if (iVar4 == 0) {
        return 0x600000000;
      }
      iVar5 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar11 >> 0x20),in_stack_00000004[6],
                           in_stack_00000004[7]);
      if (iVar5 == 0) {
        func_0x0c14c12c(param_1,iVar4);
        return 0x600000000;
      }
      iVar9 = in_stack_00000004[0xd];
      if (iVar9 == -7) {
        iStack_e4 = cancelAnimProperty();
      }
      else {
        iStack_e4 = func_0x0c17b90c(param_1,&iStack_e0,in_stack_00000004[0xc],iVar9);
      }
      if (iStack_e4 == 0) {
        func_0x0c14c12c(param_1,iVar4);
        func_0x0c14c12c(param_1,iVar5);
        uVar7 = 0x2c70bd83;
        goto LAB_0c35ca7a;
      }
      func_0x0c0af4dc(aiStack_6c);
      iVar6 = func_0x0c0af4a0(uStack_ec & 0xff);
      if ((iVar6 == 0) || (iVar6 = func_0x0c0af518(aiStack_6c,iVar6), iVar6 != 0)) {
        uVar7 = 0x2c70bda5;
      }
      else {
        if (*(char *)(aiStack_6c[0] + 1) == '\x01') {
          if (uStack_f0 == 0) {
            puStack_60 = &UNK_0c1103e1;
          }
        }
        else if (*(char *)(aiStack_6c[0] + 1) == '\x02') {
          switch(uStack_f0 & 0xff) {
          case 0:
            puStack_60 = &UNK_0c12c545;
            puStack_5c = (undefined *)0xc12c561;
            break;
          case 1:
            puStack_60 = (undefined *)0xc12c5b9;
            puStack_5c = &UNK_0c12c679;
            break;
          case 2:
            puStack_60 = (undefined *)0xc12c5d7;
            puStack_5c = &UNK_0c12c5fd;
            break;
          case 3:
            puStack_60 = &UNK_0c12c64d;
            puStack_5c = &UNK_0c12c6d5;
            break;
          case 4:
            puStack_60 = (undefined *)0x0;
            puStack_5c = &UNK_0c12c661;
          }
        }
        uVar7 = *(undefined4 *)(aiStack_6c[0] + 4);
        iStack_dc = 0;
        func_0x0c4349c0(auStack_d8,0,0x3c);
        aiStack_110[0] = func_0x0c434888(iVar4);
        iVar6 = func_0x0c0b4c7c(&iStack_dc,0x40,auStack_e8,iVar4);
        if ((iVar6 == 0) &&
           (iVar6 = func_0x0c0af560(aiStack_6c,&iStack_dc,uVar7,(int)(char)in_stack_00000008),
           iVar6 == 0)) {
          if (*(int *)(aiStack_6c[0] + 0xc) != 0) {
            iStack_dc = iVar6;
            func_0x0c4349c0(auStack_d8,0,0x3c);
            aiStack_110[0] = func_0x0c434888(iVar5);
            iVar6 = func_0x0c0b4c7c(&iStack_dc,0x40,auStack_e8,iVar5);
            if ((iVar6 != 0) ||
               (iVar6 = func_0x0c0b0c20(aiStack_6c,auStack_d8 + iStack_f4 + -4,uStack_f8),
               iVar6 != 0)) {
              uVar7 = 0x2c70bde5;
              goto LAB_0c35cc04;
            }
          }
          iVar6 = iStack_e4;
          if (in_stack_00000008 == 0) {
            iVar1 = -(iStack_e0 + 0x17U & 0xfffffff8);
            puVar8 = auStack_108 + iVar1;
            *(int **)((int)aiStack_110 + iVar1) = &iStack_fc;
            if (iVar9 == -7) {
              iVar6 = func_0x0c09062c();
              if (iVar6 == 0) goto LAB_0c35cd1a;
              uVar7 = 0x2c70be40;
            }
            else {
              iVar6 = func_0x0c09059c(auStack_9c,iVar6);
              if (iVar6 == 0) goto LAB_0c35cd1a;
              uVar7 = 0x2c70be61;
            }
          }
          else {
            iVar10 = (iStack_e0 + 8) * 2;
            iVar6 = -(iVar10 + 7U & 0xfffffff8);
            puVar8 = auStack_108 + iVar6;
            puStack_104 = puVar8;
            func_0x0c4349c0(puVar8,0,iVar10);
            iVar3 = iStack_e0;
            iVar1 = iStack_e4;
            puVar2 = puStack_104;
            if (iVar9 == -7) {
              *(int *)((int)aiStack_110 + iVar6) = iVar10;
              *(int **)((int)aiStack_110 + iVar6 + 4) = &iStack_fc;
              iVar6 = func_0x0c0905e4(auStack_9c,iVar1,iVar3);
              if (iVar6 == 0) {
LAB_0c35cd1a:
                puVar8[iStack_fc] = 0;
                if (iVar9 == -7) {
                  uVar11 = func_0x0c14e91c();
                }
                else {
                  uVar11 = func_0x0c17af94(param_1,puVar8);
                }
                goto LAB_0c35cc0a;
              }
              uVar7 = 0x2c70be05;
            }
            else {
              *(int **)((int)aiStack_110 + iVar6) = &iStack_fc;
              iVar6 = func_0x0c0904ae(auStack_9c,iStack_e4,iStack_e0,puVar2);
              if (iVar6 == 0) goto LAB_0c35cd1a;
              uVar7 = 0x2c70be26;
            }
          }
        }
        else {
          uVar7 = 0x2c70bdc4;
        }
      }
LAB_0c35cc04:
      uVar11 = func_0x0c14da0e(param_1,uVar7);
LAB_0c35cc0a:
      func_0x0c0af4ea(aiStack_6c);
      func_0x0c14c12c(param_1,iVar4);
      func_0x0c14c12c(param_1,iVar5);
      if (iVar9 == -7) {
        func_0x0c14c12c(param_1,iStack_e4);
        return uVar11;
      }
      return uVar11;
    }
  }
  uVar7 = 0x2c70bd62;
LAB_0c35ca7a:
  uVar11 = func_0x0c14da0e(param_1,uVar7);
  return uVar11;
}


