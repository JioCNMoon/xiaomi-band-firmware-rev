// FUN_0c1df9f0 @ 0xc1df9f0  (thumb)

void FUN_0c1df9f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_1200 [2];
  int iStack_11f8;
  int aiStack_11f0 [2];
  int iStack_11e8;
  undefined1 auStack_11e0 [16];
  undefined1 auStack_11d0 [88];
  undefined1 auStack_1178 [44];
  int iStack_114c;
  undefined1 auStack_1030 [4100];
  
  iVar5 = *param_1;
  *(undefined1 *)(iVar5 + 0x5c1) = 0;
  iVar6 = iVar5 + 0x3c;
  FUN_0ca61a5c(5,aiStack_1200);
  uVar2 = FUN_0c1d9534();
  uVar7 = 0;
  FUN_0c2801f8(uVar2,auStack_1178,iVar6,1,0,0);
  iVar3 = iStack_114c;
  FUN_0c27f214(auStack_1178);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbcda88,0x2cbcb8a4,0x2cbcd8d8,0x2cd78944,iVar6);
  }
  else {
    FUN_0c20031c(auStack_11d0);
    iVar4 = 0;
    while( true ) {
      FUN_0c27aebc(auStack_11e0,auStack_1030,0x1000);
      uVar2 = FUN_0c1d9534();
      FUN_0c2802bc(uVar2,auStack_1178,iVar3,auStack_11e0,1,uVar7,0xffffffffffffffff,0);
      iVar1 = iStack_114c;
      FUN_0c27f214(auStack_1178);
      if (iVar1 < 0) break;
      if (iVar1 == 0) {
        uVar2 = FUN_0c1d9534();
        FUN_0c27ffe0(uVar2,auStack_1178,iVar3,0);
        FUN_0c27f214(auStack_1178);
        FUN_0c200ae8(auStack_11e0,auStack_11d0);
        iVar3 = FUN_0ca4ed90(auStack_11e0,iVar5 + 0x2c,0x10);
        *(bool *)(iVar5 + 0x5c1) = iVar3 == 0;
        FUN_0ca61a5c(5,aiStack_11f0);
        FUN_0ca4ef40(6,0,0x2cbcdad8,0x2cbcb8a4,0x2cbcd8d8,0x2cd78944,
                     (aiStack_11f0[0] - aiStack_1200[0]) * 1000 +
                     (iStack_11e8 - iStack_11f8) / 1000000,*(undefined4 *)(iVar5 + 0x14),iVar6);
        return;
      }
      iVar4 = iVar4 + 1;
      FUN_0c200a30(auStack_11d0,auStack_1030,iVar1);
      if (iVar4 == 0x1000) {
        FUN_0ca545cc(1000);
        iVar4 = 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cbcdab0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78944,iVar1);
    uVar2 = FUN_0c1d9534();
    FUN_0c27ffe0(uVar2,auStack_1178,iVar3,0);
    FUN_0c27f214(auStack_1178);
  }
  return;
}


