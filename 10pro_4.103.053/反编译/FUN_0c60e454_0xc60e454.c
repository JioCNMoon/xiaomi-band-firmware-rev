// FUN_0c60e454 @ 0xc60e454  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c60e454(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 uVar16;
  int *piVar17;
  bool bVar18;
  undefined4 *puStack_bc;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  undefined2 uStack_a8;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  int iStack_88;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined1 auStack_73 [2];
  undefined1 uStack_71;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_40;
  
  *(undefined **)(param_1 + 0x1c) = &UNK_0c60e79d;
  *(undefined **)(param_1 + 0x20) = &UNK_0c60e7c5;
  *(undefined **)(param_1 + 0x24) = &UNK_0c60e775;
  *(undefined **)(param_1 + 0x28) = &UNK_0c60e729;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c60e63d;
  *(undefined **)(param_1 + 0x50) = &UNK_0c60e619;
  *(undefined **)(param_1 + 0x54) = &UNK_0c60e5f1;
  *(undefined **)(param_1 + 0x58) = &UNK_0c60e5e1;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c60e5d1;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c60e6e5;
  *(undefined **)(param_1 + 0x68) = &UNK_0c60e709;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c60e5a5;
  *(undefined4 *)(param_1 + 0x60) = 0xc60e435;
  *(undefined4 *)(param_1 + 100) = 0xc60e445;
  *(undefined **)(param_1 + 0x30) = &UNK_0c60e6d5;
  *(undefined **)(param_1 + 0x34) = &UNK_0c60e6c5;
  *(undefined **)(param_1 + 0x38) = &UNK_0c60e5c1;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c60e6b5;
  *(undefined4 *)(param_1 + 0x40) = 0xc60e415;
  *(undefined **)(param_1 + 0x44) = &UNK_0c60e695;
  *(undefined **)(param_1 + 0x70) = &UNK_0c60e595;
  *(undefined **)(param_1 + 0x74) = &UNK_0c60e585;
  *(undefined **)(param_1 + 0x78) = &UNK_0c60e575;
  *(undefined **)(param_1 + 0x7c) = &UNK_0c60e565;
  *(undefined **)(param_1 + 0x48) = &UNK_0c60e675;
  *(undefined4 *)(param_1 + 0x80) = 0xc60e54d;
  iVar14 = FUN_0c60aafc();
  if (iVar14 != 0) {
    return;
  }
  if (cRam2010550c != '\0') {
    return;
  }
  func_0x0c595e00(0x20105518,0);
  iVar14 = FUN_0c8ee498(0x2ce0a778,0xc60c14d,0);
  if (iVar14 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48c14,0x2cc49d08,0x2cdc6268);
  }
  uRam2010558c = 0x2010558c;
  uRam20105590 = 0x2010558c;
  puRam20105510 = (undefined4 *)0x20105510;
  uRam20105514 = 0x20105510;
  uVar9 = FUN_0c9012d4();
  FUN_0c2809d0(uVar9,0x201054a8);
  iVar14 = FUN_0ca53f70(0x2cc48220,0);
  iVar10 = FUN_0c901054();
  cVar1 = *(char *)(iVar10 + 0x120);
  if (cVar1 == '\0') {
LAB_0c60d048:
    FUN_0c60a3a0();
    iVar10 = FUN_0c60a3f8(0x2cc486dc,&iStack_b4,4);
    if ((iVar10 == 4) && (0 < iStack_b4)) {
LAB_0c60d102:
      if (iVar14 != 0) {
        piVar17 = (int *)0x2010553c;
        iVar14 = 0;
        bVar18 = false;
        do {
          func_0x0c596e18(0x2010551c,0,0x20);
          FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar14);
          iVar11 = FUN_0c60a3e0(0x2010551c);
          iVar10 = iVar14;
          if (iVar11 == 0x38) {
            iVar13 = FUN_0c60a3f8(0x2010551c,&uStack_78,0x38);
            iVar11 = iStack_50;
            uVar5 = uStack_68;
            uVar4 = uStack_6c;
            uVar16 = uStack_6e;
            uVar3 = uStack_70;
            uVar9 = uStack_78;
            if (iVar13 == 0x38) {
              uVar2 = CONCAT44(uStack_5c,uStack_60);
              uVar6 = (undefined1)uStack_64;
              func_0x0c596e18(&uStack_a6,0,0x2e);
              auStack_b0[0] = uVar9;
              uStack_a8 = uVar3;
              uStack_a5 = uVar16;
              uStack_9c = uVar6;
              uStack_a4 = uVar4;
              uStack_a0 = uVar5;
              iStack_90 = iVar11;
              iStack_88 = iVar11;
              uStack_98 = uVar2;
              FUN_0ca4ef40(6,0,0x2cc48c90,0x2cc49d08,0x2cdc6230,iVar14);
              goto LAB_0c60d4b0;
            }
LAB_0c60d3e4:
            bVar8 = bVar18;
            if (iStack_b4 <= iVar14 + 1) break;
          }
          else {
            if ((iVar11 != 0x48) ||
               (iVar13 = FUN_0c60a3f8(0x2010551c,&uStack_78,0x48), iVar11 = iStack_40,
               uVar2 = uStack_58, uVar7 = uStack_60, uVar5 = uStack_64, uVar4 = uStack_68,
               uVar3 = uStack_70, uVar9 = uStack_78, iVar13 != 0x48)) goto LAB_0c60d3e4;
            uVar16 = uStack_68._1_1_;
            uVar6 = (undefined1)iStack_50;
            func_0x0c596e18(&uStack_a6,0,0x2e);
            uStack_98 = uVar2;
            auStack_b0[0] = uVar9;
            uStack_9c = uVar6;
            uStack_a8 = CONCAT11((char)uVar4,(char)uVar3);
            uStack_a5 = uVar16;
            uStack_a4 = uVar5;
            uStack_a0 = uVar7;
            iStack_90 = iVar11;
            iStack_88 = iVar11;
            FUN_0ca4ef40(6,0,0x2cc48c5c,0x2cc49d08,0x2cdc6230,iVar14);
LAB_0c60d4b0:
            iVar11 = func_0x0c596660(0x38);
            if (iVar11 == 0) {
              FUN_0ca4ef40(3,0,0x2cc48960,0x2cc49d08,0x2cdc621c,iVar10);
            }
            else {
              func_0x0c595e00(iVar11,0,0x38);
              func_0x0c596958(iVar11,auStack_b0,0x28);
              *(undefined4 *)(iVar11 + 0x10) = 0;
              if (*piVar17 != 0xaa) {
                *piVar17 = 0xaa;
              }
              *(int *)(iVar11 + 0x28) = iVar14;
              *(int *)(iVar11 + 0x20) = iVar14;
              iStack_90 = iVar14;
              FUN_0c60c6e8(iVar11);
              iRam20105518 = iRam20105518 + 1;
            }
            bVar18 = true;
            bVar8 = true;
            if (iStack_b4 <= iVar14 + 1) break;
          }
          bVar18 = bVar8;
          iVar14 = iVar14 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar14 != 0x14);
        if (bVar18) goto LAB_0c60d250;
        goto LAB_0c60d060;
      }
      piVar17 = (int *)0x2010553c;
      iVar14 = 0;
      bVar18 = false;
      do {
        puStack_bc = &uStack_78;
        func_0x0c596e18(0x2010551c,0,0x20);
        FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar14);
        iVar10 = FUN_0c60a3e0(0x2010551c);
        if (iVar10 == 0x38) {
          iVar10 = FUN_0c60a3f8(0x2010551c,auStack_b0,0x38);
          if (iVar10 == 0x38) goto LAB_0c60d1e6;
LAB_0c60d11c:
          if (iStack_b4 <= iVar14 + 1) break;
        }
        else {
          if ((iVar10 != 0x48) ||
             (iVar11 = FUN_0c60a3f8(0x2010551c,puStack_bc,0x48), iVar10 = iStack_40,
             uVar2 = uStack_58, uVar7 = uStack_60, uVar5 = uStack_64, uVar4 = uStack_68,
             uVar3 = uStack_70, uVar9 = uStack_78, iVar11 != 0x48)) goto LAB_0c60d11c;
          uVar16 = uStack_68._1_1_;
          uVar6 = (undefined1)iStack_50;
          func_0x0c596e18(&uStack_a6,0,0x2e);
          uStack_9c = uVar6;
          auStack_b0[0] = uVar9;
          uStack_98 = uVar2;
          uStack_a5 = uVar16;
          uStack_a8 = CONCAT11((char)uVar4,(char)uVar3);
          uStack_a4 = uVar5;
          uStack_a0 = uVar7;
          bVar18 = true;
          iStack_90 = iVar10;
          iStack_88 = iVar10;
          FUN_0ca4ef40(6,0,0x2cc48c5c,0x2cc49d08,0x2cdc6230,iVar14);
LAB_0c60d1e6:
          iVar10 = func_0x0c596660(0x38);
          if (iVar10 == 0) {
            FUN_0ca4ef40(3,0,0x2cc48960,0x2cc49d08,0x2cdc621c);
            goto LAB_0c60d11c;
          }
          func_0x0c595e00(iVar10,0,0x38);
          func_0x0c596958(iVar10,auStack_b0,0x28);
          *(undefined4 *)(iVar10 + 0x10) = 0;
          if (*piVar17 != 0xaa) {
            *piVar17 = 0xaa;
          }
          *(int *)(iVar10 + 0x28) = iVar14;
          *(int *)(iVar10 + 0x20) = iVar14;
          iStack_90 = iVar14;
          FUN_0c60c6e8(iVar10);
          iRam20105518 = iRam20105518 + 1;
          if (iStack_b4 <= iVar14 + 1) break;
        }
        iVar14 = iVar14 + 1;
        piVar17 = piVar17 + 1;
      } while (iVar14 != 0x14);
      if (!bVar18) goto LAB_0c60d060;
LAB_0c60d250:
      FUN_0ca4ef40(6,0,0x2cc48cc4,0x2cc49d08,0x2cdc6230);
      piVar17 = (int *)*puRam20105510;
      piVar15 = puRam20105510;
      if (puRam20105510 == (undefined4 *)0x20105510) goto LAB_0c60d060;
      do {
        uVar9 = piVar15[-1];
        func_0x0c596e18(0x2010551c,0,0x20);
        FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,uVar9);
        FUN_0c60a3bc(0x2010551c,piVar15 + -0xb,0x38);
        FUN_0c60ae0c();
        bVar18 = piVar17 != (int *)0x20105510;
        piVar15 = piVar17;
        piVar17 = (int *)*piVar17;
      } while (bVar18);
    }
    else {
LAB_0c60d060:
    }
    if (cVar1 == '\0') goto LAB_0c60d068;
  }
  else {
    iVar10 = FUN_0ca46c70(0x2cc48220);
    if ((iVar10 != 0) && (piVar17 = (int *)FUN_0ca40254(), *piVar17 != 2)) {
      puVar12 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc48c34,0x2cc49d08,0x2cdc6290,0x2cc48220,*puVar12);
    }
    iVar10 = FUN_0ca46c70(0x2cc48204);
    if ((iVar10 == 0) || (piVar17 = (int *)FUN_0ca40254(), *piVar17 == 2)) goto LAB_0c60d048;
    puVar12 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc48c34,0x2cc49d08,0x2cdc6290,0x2cc48204,*puVar12);
    FUN_0c60a3a0();
    iVar10 = FUN_0c60a3f8(0x2cc486dc,&iStack_b4,4);
    if ((iVar10 == 4) && (0 < iStack_b4)) goto LAB_0c60d102;
  }
  FUN_0ca4ef40(6,0,0x2cc48d00,0x2cc49d08,0x2cdc6290);
  func_0x0c596e18(&uStack_78,0,0x28);
  uStack_70 = CONCAT11(uStack_70._1_1_,1);
  uStack_74 = 8;
  auStack_73 = (undefined1  [2])0x0;
  uStack_71 = 0;
  uStack_6c = 0x100;
  uStack_64 = CONCAT31(uStack_64._1_3_,2);
  if (iRam20105518 < 0x14) {
    FUN_0c60c948(&uStack_78);
  }
LAB_0c60d068:
  puVar12 = &uStack_78;
  uVar16 = 0x10;
  uStack_78 = CONCAT31(0x20100,(undefined1)uStack_78);
  uStack_74 = 3;
  auStack_73 = (undefined1  [2])0x504;
  while( true ) {
    iVar14 = FUN_0c8ee5dc(0x11,uVar16,0xc60ce7d,0);
    if (iVar14 == 0) {
      FUN_0ca4ef40(3,0,0x2cc456e4,0x2cc49d08,0x2cdc61f0,uVar16);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc48d1c,0x2cc49d08,0x2cdc61f0,uVar16);
    }
    if ((undefined4 *)(auStack_73 + 1) == puVar12) break;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
    uVar16 = *(undefined1 *)puVar12;
  }
  FUN_0c8f7330(0x41,_FUN_0c60d324,0);
  FUN_0c8ee498(0x2ce0684c,_FUN_0c60d328,0);
  FUN_0c8d9fe4(0xc60a92d);
  FUN_0c60ae0c();
  cRam2010550c = 1;
  return;
}


