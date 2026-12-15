// FUN_0c4f85b8 @ 0xc4f85b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c4f85b8(undefined4 param_1,ushort param_2,undefined4 param_3,undefined4 param_4,
                int *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  undefined4 extraout_r1_01;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c4c0f24(param_3,param_4);
  if (iVar2 != 0) {
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uVar9 = FUN_0c4c2a14(param_1);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = FUN_0c4c1968(param_1,uVar6,(int)uVar9,uVar6);
    FUN_0c514d08(&uStack_60,uVar3);
    FUN_0c4c19e0(param_1,uVar3);
    FUN_0c4c1044(param_1,extraout_r1,(int)uVar9,uVar6);
    uStack_60 = CONCAT22(0xb7,(ushort)uStack_60 & 0xf000 | param_2 & 0xfff);
    FUN_0c515368(param_5,&uStack_60);
    if (((int)(uStack_60 & 0xffff) >> 0xc == 5) && (piStack_5c != (int *)0x0)) {
      if (*piStack_5c == 0) {
LAB_0c4f879c:
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar7 = *piStack_5c + -1;
      *piStack_5c = iVar7;
      if (iVar7 < 1) {
        FUN_0ca57f88();
      }
    }
    return iVar2;
  }
  FUN_0c4c0444(auStack_50,param_1,param_3,param_4);
  uVar8 = uStack_3c & 0xffff;
  if (*(ushort *)(param_5 + 1) <= uVar8) {
    if (*param_5 == 0) {
      iVar2 = FUN_0ca57fd4(uVar8 << 3);
      *param_5 = iVar2;
    }
    else {
      iVar2 = norflash_calib_magic_word_valid_3();
      *param_5 = iVar2;
      if (*(ushort *)(param_5 + 1) < uVar8) {
        func_0x0c596e18(iVar2,0,(uVar8 - *(ushort *)(param_5 + 1)) * 8);
      }
    }
    *(short *)(param_5 + 1) = (short)uStack_3c;
  }
  do {
    uVar10 = FUN_0c4c04a8(auStack_50);
    uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iStack_34);
    if ((int)uVar10 == 0) {
      iStack_64 = 1;
LAB_0c4f8750:
      FUN_0c4c051c(auStack_50);
      return iStack_64;
    }
    if (iStack_34 == 0) {
      uVar9 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    uVar6 = uStack_2c;
    uVar3 = uStack_30;
    iStack_34 = (int)uVar9;
    iVar2 = iStack_34;
    piVar4 = (int *)FUN_0c4c1004(param_1,(int)((ulonglong)uVar9 >> 0x20),uStack_30,uStack_2c);
    if (piVar4 != (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc25c8c,0x2cc25c6c,0xcd);
      iStack_64 = 0;
      goto LAB_0c4f8750;
    }
    uVar5 = func_0x0c5975d8(iVar2);
    uVar1 = FUN_0c4ef8a0(iVar2,uVar5);
    uStack_58 = piVar4;
    piStack_54 = piVar4;
    uVar9 = FUN_0c4c2a14(param_1,extraout_r1_00,uVar3,uVar6);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = FUN_0c4c1968(param_1,uVar6,(int)uVar9,uVar6);
    FUN_0c514d08(&uStack_58,uVar3);
    FUN_0c4c19e0(param_1,uVar3);
    FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar9,uVar6);
    uStack_58 = (int *)CONCAT22(0xb7,(ushort)uStack_58 & 0xf000 | uVar1 & 0xfff);
    FUN_0c515368(param_5,&uStack_58);
    if (((int)((uint)uStack_58 & 0xffff) >> 0xc == 5) && (piStack_54 != (int *)0x0)) {
      if (*piStack_54 == 0) goto LAB_0c4f879c;
      iVar2 = *piStack_54 + -1;
      *piStack_54 = iVar2;
      if (iVar2 < 1) {
        FUN_0ca57f88();
      }
    }
  } while( true );
}


