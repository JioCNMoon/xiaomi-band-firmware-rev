// FUN_0c598df8 @ 0xc598df8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c598df8(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar3;
  int iVar4;
  int iVar5;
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
  
  uVar2 = uRam200d778c;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x155) = 0;
  FUN_0c561a7c(uVar2,0xc597891,param_1 + 0x20,1);
  FUN_0c561a7c(uRam200d7788,0xc597891,param_1 + 0x20,1);
  FUN_0ca4ef40(6,0,0x2cc360dc,0x2cc35ea8,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) * -0x49249249);
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_40 = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  iVar5 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar3 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar3;
  iStack_3c = iStack_2c +
              (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar3);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x88),&iStack_40,uRam2cdbc2e8);
  iVar5 = *(int *)(param_1 + 0x20);
  uVar3 = *(uint *)(param_1 + 0x24);
  if (iVar5 + 0x46U < uVar3) {
    iVar4 = 0x46;
    *(uint *)(param_1 + 0x30) = iVar5 + 0x46U;
  }
  else {
    iVar4 = uVar3 - iVar5;
    iVar1 = 0;
    *(uint *)(param_1 + 0x30) = uVar3;
    uVar3 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (iVar4 == 0) {
      iVar1 = 0;
      goto LAB_0c598f00;
    }
    if (iVar4 < 0) {
      FUN_0ca47fd4();
      *(char *)(extraout_r1_01 + 0x1e) = (char)param_1;
      *(undefined1 *)((uVar3 >> 0x11) + 0x1e) = 0xd;
      *(int *)(uVar3 + 0xc) = param_1;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar4;
      *(int *)(iVar1 + 8) = iVar5;
      *(int **)(iVar1 + 0xc) = &iStack_50;
      *(int *)(iVar5 + 0xc) = param_1;
      *(int *)((uVar3 >> 0x11) + 0x10) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = FUN_0c9c1e5c(iVar4);
  iStack_50 = iVar1;
  iStack_48 = iVar4 + iVar1;
  func_0x0c595e30(iVar1,iVar5,iVar4);
  iStack_4c = iVar4 + iVar1;
LAB_0c598f00:
  iVar5 = iStack_4c;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iVar4 = FUN_0c594c3c(&iStack_50,&uStack_30,2);
  uVar3 = uStack_30;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc360f4,0x2cc35ea8);
    uVar2 = extraout_r1_00;
    uVar3 = uStack_30;
  }
  else {
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),10,uStack_30,iVar4,0xc594ff1,param_1);
    uVar2 = extraout_r1;
  }
  iVar4 = FUN_0ca40290(*(undefined4 *)(param_1 + 0x7c),uVar2,1,0);
  if (iVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2cc3610c,0x2cc35ea8);
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,iStack_28 - uVar3);
  }
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,iVar5 - iVar1);
  }
  return;
}


