// FUN_0c396804 @ 0xc396804  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c396804(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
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
  
  uVar5 = uRam200cc58c;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x1ad) = 0;
  FUN_0c36f73c(uVar5,&UNK_0c455341,param_1 + 0x28,1);
  FUN_0c36f73c(uRam200cc588,&UNK_0c455341,param_1 + 0x28,1);
  FUN_0c130d20(6,0x2cb76d98,0x2cb767a4,
               (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) * -0x49249249);
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_40 = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar6 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar6;
  iStack_3c = iStack_2c +
              (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
  if (*(short *)(param_2 + 8) == 5) {
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    FUN_0c130d20(7,0x2cb76c5c,0x2cb767a4,uVar1);
    uStack_38._0_2_ = CONCAT11(uVar1,(undefined1)uStack_38);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x8c),&iStack_40,uRam2cd11340);
  iVar4 = *(int *)(param_1 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x2c);
  if (iVar4 + 0x46U < uVar6) {
    puVar8 = (undefined4 *)0x46;
    *(uint *)(param_1 + 0x38) = iVar4 + 0x46U;
  }
  else {
    puVar8 = (undefined4 *)(uVar6 - iVar4);
    uVar5 = 0;
    *(uint *)(param_1 + 0x38) = uVar6;
    uVar7 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (puVar8 == (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0c396902;
    }
    if ((int)puVar8 < 0) {
      heapcheck();
      *puVar8 = uVar5;
      puVar8[1] = uVar7;
      puVar8[2] = &iStack_50;
      *(undefined2 *)(puVar8 + 6) = extraout_r1;
      uRam00000000 = uVar7;
      piRam00000004 = &iStack_50;
      *(int *)(param_1 + 0x78) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar2 = FUN_0c689664(puVar8);
  iStack_50 = iVar2;
  iStack_48 = (int)puVar8 + iVar2;
  func_0x0c4c8db0(iVar2,iVar4,puVar8);
  iStack_4c = (int)puVar8 + iVar2;
LAB_0c396902:
  iVar4 = iStack_4c;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iVar3 = FUN_0c394b60(&iStack_50,&uStack_30,2);
  uVar6 = uStack_30;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb76db0,0x2cb767a4,0);
    uVar5 = extraout_r1_01;
    uVar6 = uStack_30;
  }
  else {
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),10,uStack_30,iVar3,&UNK_0c454cd1,param_1);
    uVar5 = extraout_r1_00;
  }
  iVar3 = FUN_0c1245e8(*(undefined4 *)(param_1 + 0x80),uVar5,1,0);
  if (iVar3 == 0) {
    FUN_0c130d20(7,0x2cb76ddc,0x2cb767a4);
  }
  else {
    FUN_0c130d20(3,0x2cb76dc8,0x2cb767a4);
  }
  if (uVar6 != 0) {
    FUN_0c688864(uVar6,iStack_28 - uVar6);
  }
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,iVar4 - iVar2);
  }
  return;
}


