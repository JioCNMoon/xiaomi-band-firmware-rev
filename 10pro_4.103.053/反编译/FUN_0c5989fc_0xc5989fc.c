// FUN_0c5989fc @ 0xc5989fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5989fc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  uVar3 = uRam200d778c;
  iStack_50 = param_1 + 0x14;
  *(undefined1 *)(param_1 + 0x154) = 0;
  iStack_4c = param_1 + 0x54;
  FUN_0c561a7c(uVar3,&UNK_0c59b60d,&iStack_50,1);
  FUN_0c561a7c(uRam200d7788,&UNK_0c59b60d,&iStack_50,1);
  FUN_0ca4ef40(6,0,0x2cc36030,0x2cc35ea8,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) * -0x49249249);
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_38 = 0;
  uStack_30 = 1;
  uStack_28 = 0;
  iStack_34 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar4 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar5 = iStack_20 / 1000;
  iStack_38 = uStack_28 * 1000000 + uVar5;
  iStack_34 = iStack_24 +
              (((iVar4 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar5);
  if (*(short *)(param_2 + 8) == 5) {
    uStack_30._0_2_ = CONCAT11(*(undefined1 *)(param_2 + 0x10),(undefined1)uStack_30);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x88),&iStack_38,uRam2cdbc2e8);
  if (uStack_30._1_1_ == '\0') {
    FUN_0c563aa0(param_1 + 0x230,param_2 + 8);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  uVar5 = *(uint *)(param_1 + 0x18);
  if (iVar4 + 0x46U < uVar5) {
    iVar7 = 0x46;
    *(uint *)(param_1 + 0x2c) = iVar4 + 0x46U;
  }
  else {
    iVar7 = uVar5 - iVar4;
    *(uint *)(param_1 + 0x2c) = uVar5;
    iStack_48 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    if (iVar7 == 0) {
      iVar1 = 0;
      goto LAB_0c598b22;
    }
    if (iVar7 < 0) {
      FUN_0ca47fd4();
      *(char *)(extraout_r1_01 + 0x1e) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = FUN_0c9c1e5c(iVar7);
  iStack_48 = iVar1;
  iStack_40 = iVar7 + iVar1;
  func_0x0c595e30(iVar1,iVar4,iVar7);
  iStack_44 = iVar7 + iVar1;
LAB_0c598b22:
  iVar4 = iStack_44;
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iVar7 = FUN_0c594c3c(&iStack_48,&uStack_28,1);
  uVar5 = uStack_28;
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc36048,0x2cc35ea8);
    uVar3 = extraout_r1_00;
    uVar5 = uStack_28;
  }
  else {
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),10,uStack_28,iVar7,0xc594ff1,param_1);
    uVar3 = extraout_r1;
  }
  iVar7 = FUN_0ca40290(*(undefined4 *)(param_1 + 0x78),uVar3,1,0);
  if (iVar7 != 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar2;
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4ef40(3,0,0x2cc36060,0x2cc35ea8,uVar6,uVar3);
  }
  if (uVar5 != 0) {
    FUN_0c9c1eac(uVar5,iStack_20 - uVar5);
  }
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,iVar4 - iVar1);
  }
  return;
}


