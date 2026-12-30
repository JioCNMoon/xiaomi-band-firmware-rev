// FUN_0c396620 @ 0xc396620  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c396620(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_r1;
  int iVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int in_stack_000002b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar9 = uRam200cc584;
  iStack_58 = param_1 + 0x3c;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  iStack_54 = param_1 + 0x6c;
  FUN_0c36f73c(uVar9,&UNK_0c4599c5,&iStack_58,1);
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_38 = 3;
  iStack_40 = 0;
  uStack_30 = 0;
  iStack_3c = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar5 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar6 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar6;
  iStack_3c = iStack_2c +
              (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
  if (*(short *)(param_2 + 8) == 5) {
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    FUN_0c130d20(6,0x2cb76c5c,0x2cb767a4,uVar1);
    uStack_38._0_2_ = CONCAT11(uVar1,(undefined1)uStack_38);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x8c),&iStack_40,uRam2cd11340);
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar6 = *(uint *)(param_1 + 0x40);
  if (iVar5 + 0x6eU < uVar6) {
    puVar8 = (undefined4 *)0x6e;
    *(uint *)(param_1 + 0x54) = iVar5 + 0x6eU;
  }
  else {
    puVar8 = (undefined4 *)(uVar6 - iVar5);
    uVar9 = 0;
    *(uint *)(param_1 + 0x54) = uVar6;
    iVar2 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (puVar8 == (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0c39670a;
    }
    if ((int)puVar8 < 0) {
      heapcheck();
      *puVar8 = uVar9;
      puVar8[1] = &iStack_58;
      iVar3 = (int)&iStack_58 >> 0xc;
      *(int *)(iVar3 + 0x78) = iVar3;
      uVar9 = uRam200cc58c;
      iVar3 = *(int *)(*(int *)(iVar3 + 0x48) + 0x58);
      uStack_7c = *(undefined4 *)(iVar2 + 0x44);
      uStack_78 = 0xda90e78b;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x28);
      *(undefined1 *)(iVar3 + 0x1ad) = 0;
      iStack_74 = iVar5;
      piStack_70 = &iStack_58;
      iStack_6c = param_2;
      FUN_0c36f73c(uVar9,&UNK_0c455341,iVar3 + 0x28,1);
      FUN_0c36f73c(uRam200cc588,&UNK_0c455341,iVar3 + 0x28,1);
      FUN_0c130d20(6,0x2cb76d98,0x2cb767a4,
                   (*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28)) * -0x49249249);
      iStack_9c = 0;
      uStack_98 = 0;
      iStack_8c = 0;
      iStack_88 = 0;
      iStack_a0 = 0;
      uStack_90 = 0;
      uStack_94 = 0;
      uStack_84 = 0;
      FUN_0c141fe0(0,&uStack_90);
      iVar5 = iStack_8c +
              ((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
               (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
      uVar6 = iStack_88 / 1000;
      iStack_a0 = uStack_90 * 1000000 + uVar6;
      iStack_9c = iStack_8c +
                  (((iVar5 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar5) -
                  (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
                  (uint)CARRY4(uStack_90 * 999999,uStack_90) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uVar6);
      if (*(short *)(in_stack_000002b4 + 8) == 5) {
        uVar1 = *(undefined1 *)(in_stack_000002b4 + 0x10);
        FUN_0c130d20(7,0x2cb76c5c,0x2cb767a4,uVar1);
        uStack_98._0_2_ = CONCAT11(uVar1,(undefined1)uStack_98);
      }
      FUN_0c2297a0(*(undefined4 *)(iVar3 + 0x8c),&iStack_a0,uRam2cd11340);
      iVar5 = *(int *)(iVar3 + 0x28);
      uVar6 = *(uint *)(iVar3 + 0x2c);
      if (iVar5 + 0x46U < uVar6) {
        puVar8 = (undefined4 *)0x46;
        *(uint *)(iVar3 + 0x38) = iVar5 + 0x46U;
      }
      else {
        puVar8 = (undefined4 *)(uVar6 - iVar5);
        uVar9 = 0;
        *(uint *)(iVar3 + 0x38) = uVar6;
        uVar7 = 0;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_a8 = 0;
        if (puVar8 == (undefined4 *)0x0) {
          iVar2 = 0;
          goto LAB_0c396902;
        }
        if ((int)puVar8 < 0) {
          heapcheck();
          *puVar8 = uVar9;
          puVar8[1] = uVar7;
          puVar8[2] = &iStack_b0;
          *(undefined2 *)(puVar8 + 6) = extraout_r1;
          uRam00000000 = uVar7;
          piRam00000004 = &iStack_b0;
          *(int *)(iVar3 + 0x78) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      iVar2 = FUN_0c689664(puVar8);
      iStack_b0 = iVar2;
      iStack_a8 = (int)puVar8 + iVar2;
      func_0x0c4c8db0(iVar2,iVar5,puVar8);
      iStack_ac = (int)puVar8 + iVar2;
LAB_0c396902:
      iVar5 = iStack_ac;
      uStack_90 = 0;
      iStack_8c = 0;
      iStack_88 = 0;
      iVar4 = FUN_0c394b60(&iStack_b0,&uStack_90,2);
      uVar6 = uStack_90;
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb76db0,0x2cb767a4,0);
        uVar9 = extraout_r1_03;
        uVar6 = uStack_90;
      }
      else {
        FUN_0c9fdc5c(*(undefined4 *)(iVar3 + 0x18),10,uStack_90,iVar4,&UNK_0c454cd1,iVar3);
        uVar9 = extraout_r1_02;
      }
      iVar3 = FUN_0c1245e8(*(undefined4 *)(iVar3 + 0x80),uVar9,1,0);
      if (iVar3 == 0) {
        FUN_0c130d20(7,0x2cb76ddc,0x2cb767a4);
      }
      else {
        FUN_0c130d20(3,0x2cb76dc8,0x2cb767a4);
      }
      if (uVar6 != 0) {
        FUN_0c688864(uVar6,iStack_88 - uVar6);
      }
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,iVar5 - iVar2);
      }
      return;
    }
  }
  iVar2 = FUN_0c689664(puVar8);
  iStack_50 = iVar2;
  iStack_48 = (int)puVar8 + iVar2;
  func_0x0c4c8db0(iVar2,iVar5,puVar8);
  iStack_4c = (int)puVar8 + iVar2;
LAB_0c39670a:
  iVar5 = iStack_4c;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iVar3 = FUN_0c3949e4(&iStack_50,&uStack_30,0x47);
  uVar6 = uStack_30;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb76d64,0x2cb767a4,0);
    uVar9 = extraout_r1_01;
    uVar6 = uStack_30;
  }
  else {
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),10,uStack_30);
    uVar9 = extraout_r1_00;
  }
  iVar3 = FUN_0c1245e8(*(undefined4 *)(param_1 + 0x7c),uVar9,1,0);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb76d80,0x2cb767a4);
  }
  else {
    puVar8 = (undefined4 *)FUN_0c1245bc();
    uVar9 = *puVar8;
    puVar8 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar8);
    FUN_0c130d20(3,0x2cb76ca0,0x2cb767a4,uVar9);
  }
  if (uVar6 != 0) {
    FUN_0c688864(uVar6,iStack_28 - uVar6);
  }
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,iVar5 - iVar2);
  }
  return;
}


