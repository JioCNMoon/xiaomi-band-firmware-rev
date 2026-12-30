// FUN_0c34b938 @ 0xc34b938  (thumb)

undefined4 FUN_0c34b938(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r6;
  int unaff_r8;
  byte bStack_29;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0c130d20(6,0x2cb6d8a8);
  if (param_2 == 0) {
    bVar1 = *(byte *)(param_1 + 0x1e2);
    uVar4 = (*(byte *)(param_1 + 0x1e4) & 0xf) - 5;
    if (uVar4 < 10) {
      unaff_r6 = *(undefined4 *)(uVar4 * 4 + 0x2cd0b0c0);
    }
    if (9 < uVar4) {
      unaff_r6 = 640000;
    }
    bStack_29 = bVar1;
    parallel_bars(param_1,2,&uStack_28);
    if (((bVar1 & 0xc) == 0) && (-1 < (int)(uStack_28 << 0x1f))) {
      uStack_28 = uStack_28 | 1;
      battle_rope(param_1,2,&uStack_28);
      FUN_0c135d0c(unaff_r6);
    }
    bStack_29 = bStack_29 & 0xfc;
    *(byte *)(param_1 + 0x1e2) = bStack_29;
    FUN_0c349adc(param_1,0x1f,&bStack_29,1);
    upper_limb_training(param_1);
    q0FR(0,param_1 + 0x28);
    q0FR(0,param_1 + 0x168);
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x1e2);
  if ((bVar1 & 3) == 2) {
    bStack_29 = bVar1 & 0xfc | 2;
    *(byte *)(param_1 + 0x1e2) = bStack_29;
    FUN_0c349adc(param_1,0x1f,&bStack_29,1);
    FUN_0c135d0c(200);
  }
  else {
    iVar3 = (uint)bVar1 << 0x1c;
    if (iVar3 < 0) {
      bStack_29 = bVar1 & 0xfc | 2;
      *(byte *)(param_1 + 0x1e2) = bStack_29;
      FUN_0c349adc(param_1,0x1f,&bStack_29,1);
      FUN_0c135d0c(200);
    }
    else {
      uVar4 = (*(byte *)(param_1 + 0x1e4) & 0xf) - 5;
      if (uVar4 < 10) {
        iVar3 = 0x2cd0b0c0;
      }
      if (uVar4 < 10) {
        unaff_r8 = *(int *)(iVar3 + uVar4 * 4);
      }
      *(byte *)(param_1 + 0x1e2) = bVar1 | 0x80;
      if (9 < uVar4) {
        unaff_r8 = 640000;
      }
      uStack_28 = CONCAT31(uStack_28._1_3_,bVar1) | 0x80;
      bStack_29 = bVar1;
      FUN_0c349adc(param_1,0x1f,&uStack_28,1);
      bStack_29 = *(byte *)(param_1 + 0x1e2) & 0xfc | 2;
      *(byte *)(param_1 + 0x1e2) = bStack_29;
      FUN_0c349adc(param_1,0x1f,&bStack_29,1);
      FUN_0c135d0c(200);
      FUN_0c135d0c(unaff_r8 + -200);
      bVar2 = *(byte *)(param_1 + 0x1e2);
      *(byte *)(param_1 + 0x1e2) = bVar2 & 0x7f;
      uStack_28 = CONCAT31(uStack_28._1_3_,bVar2) & 0xffffff7f;
      FUN_0c349adc(param_1,0x1f,&uStack_28,1);
    }
    if ((bVar1 & 3) == 0) {
      FUN_0c142194(&uStack_28);
      iVar3 = iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
      uVar4 = iStack_20 / 1000;
      *(uint *)(param_1 + 0x1f0) = uStack_28 * 1000000 + uVar4;
      *(uint *)(param_1 + 500) =
           iStack_24 +
           (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
           (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
           (uint)CARRY4(uStack_28 * 999999,uStack_28) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar4);
    }
  }
  parallel_bars(param_1,2,&uStack_28);
  uStack_28 = uStack_28 & 0xfffffffe;
  battle_rope(param_1,2,&uStack_28);
  if (*(char *)(param_1 + 0x60) == '\0') {
    FUN_0c14a59c(0,param_1 + 0x28,&UNK_0c409e69,param_1,*(uint *)(param_1 + 0x50) / 100,0);
    return 0;
  }
  q0FR(0,param_1 + 0x28);
  return 0;
}


