//  @ 0xc44c31c  (thumb)

void FUN_0c44c31c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  int iStack_338;
  char *pcStack_334;
  uint uStack_330;
  undefined1 auStack_32c [252];
  undefined4 uStack_230;
  undefined1 auStack_22c [20];
  int iStack_218;
  int iStack_214;
  int iStack_12c;
  undefined1 auStack_128 [4];
  ushort uStack_124;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined1 uStack_118;
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined2 uStack_115;
  undefined1 uStack_113;
  uint uStack_112;
  uint uStack_10c;
  undefined2 uStack_e7;
  byte bStack_e5;
  byte bStack_e3;
  byte bStack_d5;
  ushort uStack_ce;
  byte bStack_cc;
  byte bStack_c9;
  ushort uStack_c8;
  byte bStack_c6;
  byte bStack_b1;
  byte bStack_79;
  
  if (*param_2 != '_') {
    return;
  }
  iStack_338 = 0;
  pcStack_334 = (char *)0x0;
  iVar1 = func_0x0c06683a(param_2,param_3);
  iVar2 = func_0x0c0674b4(param_2,0x2c7710a1,&iStack_338,&pcStack_334);
  pcVar8 = pcStack_334;
  if (iVar2 < 1) {
LAB_0c44c356:
    uVar5 = 0x2c7710ab;
    param_3 = iVar2;
    pcVar8 = param_2;
LAB_0c44c378:
    func_0x0c06b0e8(3,uVar5,0x2c670e35,0x2c6730f8,param_3,pcVar8);
    return;
  }
  iVar2 = func_0x0c190330(pcStack_334);
  if (iVar2 == 0) {
    uVar5 = 0x2c6732d9;
    goto LAB_0c44c378;
  }
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x0c434c78(param_3,0x2c6ba1d2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c434c78(param_3,0x2c6bb27d);
    if (iVar1 == 0) {
      func_0x0c0674b4(param_2,0x2c77119f,&iStack_338,&pcStack_334,param_3 + 0x24);
      uVar5 = *(undefined4 *)(param_3 + 0x24);
    }
    else {
      iVar1 = func_0x0c434c78(param_3,0x2c5dc876);
      if (iVar1 != 0) {
        iStack_12c = func_0x0c434c78(param_3,0x2c63f2f0);
        if (iStack_12c != 0) {
          return;
        }
        func_0x0c0674b4(param_2,0x2c7711e2,&iStack_338,&pcStack_334);
        func_0x0c06b0e8(6,0x2c7711f1,0x2c670e35,0x2c6730f8,param_3,iStack_338,pcStack_334);
        func_0x0c4349c0(auStack_128,0,0xfc);
        func_0x0c068350(&iStack_12c,0x100,0x2c70ab86,param_1,param_2);
        iVar1 = func_0x0c2fe30c(&iStack_12c,0x403,0x1b6);
        if (iVar1 < 0) {
          return;
        }
        func_0x0c4349c0(&uStack_230,0,0x60);
        func_0x0c4349c0(&uStack_230,0,0x60);
        uVar7 = func_0x0c2fe038(iVar1,&uStack_230);
        if ((((int)uVar7 < 0) || (iStack_214 == 0 && iStack_218 == 0)) || (iStack_218 < 8)) {
LAB_0c44c92e:
          func_0x0c2fdba4(iVar1);
          return;
        }
        uStack_330 = iStack_218 - 8U >> 3;
        func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        iVar2 = func_0x0c2ff0fc(iVar1,&uStack_330,4);
        if (iVar2 < 0) goto LAB_0c44c92e;
        func_0x0c2fdba4(iVar1);
        if (*(int *)(param_3 + 0x18) != iStack_338) {
          return;
        }
        goto LAB_0c44c9d6;
      }
      func_0x0c0674b4(param_2,0x2c7711d0,&iStack_338,&pcStack_334,param_3 + 0x28);
      uVar5 = *(undefined4 *)(param_3 + 0x28);
    }
    func_0x0c06b0e8(6,0x2c7711b4,0x2c670e35,0x2c6730f8,param_3,iStack_338,pcStack_334,uVar5);
    if (*(int *)(param_3 + 0x18) != iStack_338) {
      return;
    }
    if (*(char **)(param_3 + 0x1c) != pcStack_334) {
      return;
    }
    if (*(int *)(param_3 + 0x18) == 0) {
      return;
    }
LAB_0c44c9d6:
    func_0x0c1910d4(param_1,param_2,param_3);
    return;
  }
  iVar2 = func_0x0c0674b4(param_2,0x2c7710c4,param_3 + 0x18,param_3 + 0x1c,param_3 + 0x20);
  if (iVar2 < 1) goto LAB_0c44c356;
  uVar3 = func_0x0c434888(param_1 + 0x14);
  if (uVar3 < 2) {
    uVar5 = 0x2c7710d9;
LAB_0c44c3ce:
    func_0x0c06b0e8(3,uVar5,0x2c670e35,param_1 + 0x14);
  }
  else {
    iVar1 = func_0x0c0657ec(param_1 + 0x15,0,10);
    if (iVar1 == -1) {
      uVar5 = 0x2c7710ec;
      goto LAB_0c44c3ce;
    }
    if (*(char *)(param_1 + 0x14) == 'n') {
      iVar1 = -iVar1;
    }
    else if (*(char *)(param_1 + 0x14) != 'p') {
      uVar5 = 0x2c771101;
      goto LAB_0c44c3ce;
    }
    *(int *)(param_3 + 0x2c) = iVar1;
  }
  func_0x0c06b0e8(6,0x2c771113,0x2c670e35,0x2c6730f8,param_3,*(undefined4 *)(param_3 + 0x18),
                  *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20));
  uStack_330 = 0;
  func_0x0c4349c0(auStack_32c,0,0xfc);
  uStack_230 = 0;
  func_0x0c4349c0(auStack_22c,0,0xfc);
  func_0x0c068350(&uStack_330,0x100,0x2c70ab86,param_1,param_2);
  func_0x0c068350(&uStack_230,0x100,0x2c70ab86,param_1,param_2 + 1);
  switch(*(undefined4 *)(param_3 + 0x1c)) {
  case 3:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) {
code_r0x0c44c4ac:
      func_0x0c06b0e8(3,0x2c77112e,0x2c670e35,&uStack_330);
      *(undefined1 *)(param_3 + 0x40) = 0;
      goto LAB_0c44c4c0;
    }
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 != 0xa9) break;
    *(bool *)(param_3 + 0x40) = 99 < CONCAT13(uStack_113,CONCAT21(uStack_115,uStack_116));
    func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
    *(uint *)(param_3 + 0x30) = CONCAT13(uStack_113,CONCAT21(uStack_115,uStack_116));
    *(uint *)(param_3 + 0x34) = (uint)bStack_cc;
    *(uint *)(param_3 + 0x38) = (uint)uStack_ce;
    uVar5 = 3;
code_r0x0c44c55c:
    *(undefined4 *)(param_3 + 0x3c) = uVar5;
    goto code_r0x0c44c526;
  default:
    goto LAB_0c44c4c0;
  case 7:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0xa4) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_118,CONCAT12(uStack_119,CONCAT11(uStack_11a,uStack_11b)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11((undefined1)uStack_112,uStack_113);
      *(uint *)(param_3 + 0x34) = (uint)bStack_e3;
      uVar5 = 7;
code_r0x0c44c5f2:
      *(undefined4 *)(param_3 + 0x38) = uVar5;
      goto code_r0x0c44c55c;
    }
    break;
  case 8:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x69) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_11a,CONCAT12(uStack_11b,CONCAT11(uStack_11c,uStack_11d)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11(uStack_118,uStack_119);
      *(uint *)(param_3 + 0x34) = (uint)bStack_e5;
      *(uint *)(param_3 + 0x38) = (uint)uStack_e7;
      uVar5 = 8;
      goto code_r0x0c44c55c;
    }
    break;
  case 0xb:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x54) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_11c,CONCAT12(uStack_11d,CONCAT11(uStack_11e,uStack_11f)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11(uStack_11a,uStack_11b);
      *(uint *)(param_3 + 0x34) = (uint)(byte)uStack_e7;
      uVar5 = 0xb;
      goto code_r0x0c44c5f2;
    }
    break;
  case 0xd:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x66) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_11b,CONCAT12(uStack_11c,CONCAT11(uStack_11d,uStack_11e)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11(uStack_119,uStack_11a);
      *(uint *)(param_3 + 0x34) = (uint)bStack_d5;
      uVar5 = 0xd;
      goto code_r0x0c44c5f2;
    }
    break;
  case 0xe:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x74) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_11b,CONCAT12(uStack_11c,CONCAT11(uStack_11d,uStack_11e)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11(uStack_119,uStack_11a);
      *(uint *)(param_3 + 0x34) = (uint)bStack_c9;
      uVar5 = 0xe;
      goto code_r0x0c44c5f2;
    }
    break;
  case 0x10:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x53) {
      *(bool *)(param_3 + 0x40) =
           0x3b < CONCAT13(uStack_11c,CONCAT12(uStack_11d,CONCAT11(uStack_11e,uStack_11f)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = (uint)CONCAT11(uStack_11a,uStack_11b);
      *(uint *)(param_3 + 0x34) = (uint)uStack_e7._1_1_;
      uVar5 = 0x10;
      goto code_r0x0c44c5f2;
    }
    break;
  case 0x15:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x79) {
      *(bool *)(param_3 + 0x40) =
           99 < CONCAT13(uStack_116,CONCAT12(uStack_117,CONCAT11(uStack_118,uStack_119)));
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) =
           CONCAT13(uStack_116,CONCAT12(uStack_117,CONCAT11(uStack_118,uStack_119)));
      *(uint *)(param_3 + 0x34) = (uint)bStack_c6;
      *(uint *)(param_3 + 0x38) = (uint)uStack_c8;
      uVar5 = 0x15;
      goto code_r0x0c44c55c;
    }
    break;
  case 0x16:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x10c) {
      *(bool *)(param_3 + 0x40) = 99 < uStack_10c;
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = uStack_10c;
      *(uint *)(param_3 + 0x34) = (uint)bStack_79;
      *(uint *)(param_3 + 0x38) = (uint)CONCAT11(uStack_11d,uStack_11e);
      uVar5 = 0x16;
      goto code_r0x0c44c55c;
    }
    break;
  case 0x17:
    iVar1 = func_0x0c2fe30c(&uStack_330,1);
    if (iVar1 < 0) goto code_r0x0c44c4ac;
    iVar2 = func_0x0c2ff458(iVar1,&iStack_12c);
    if (iVar2 == 0x93) {
      *(bool *)(param_3 + 0x40) = 99 < uStack_112;
      func_0x0c06b0e8(3,0x2c77116a,0x2c670e35);
      *(uint *)(param_3 + 0x30) = uStack_112;
      *(uint *)(param_3 + 0x34) = (uint)bStack_b1;
      *(uint *)(param_3 + 0x38) = (uint)uStack_124;
      uVar5 = 0x17;
      goto code_r0x0c44c55c;
    }
  }
  *(undefined1 *)(param_3 + 0x40) = 0;
  puVar4 = (undefined4 *)func_0x0c064120();
  uVar6 = *puVar4;
  puVar4 = (undefined4 *)func_0x0c064120();
  uVar5 = func_0x0c068494(*puVar4);
  func_0x0c06b0e8(3,0x2c771148,0x2c670e35,&uStack_330,uVar6,uVar5);
code_r0x0c44c526:
  func_0x0c2fdba4(iVar1);
LAB_0c44c4c0:
  func_0x0c06b0e8(3,0x2c77117a,0x2c670e35,0x2c6730f8,0x2c771191,*(undefined4 *)(param_3 + 0x1c),
                  *(undefined1 *)(param_3 + 0x40));
  func_0x0c190fd4(&uStack_330,&uStack_230,*(undefined1 *)(param_3 + 0x40));
  return;
}


