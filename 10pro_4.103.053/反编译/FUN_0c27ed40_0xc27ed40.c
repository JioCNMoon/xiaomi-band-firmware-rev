// FUN_0c27ed40 @ 0xc27ed40  (thumb)

void FUN_0c27ed40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_0ca2a488();
    FUN_0c27ae14(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  iVar5 = param_1 + 0x48;
  FUN_0c2790d8(*(undefined4 *)(param_1 + 4),iVar5);
  uVar3 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar3 << 0x13) < 0) {
    *(uint *)(param_1 + 0x30) = uVar3 & 0xffffefff;
    FUN_0c279000(*(undefined4 *)(param_1 + 4),iVar5,1,uVar3 & 0xffffefff,param_4,unaff_r4);
    uVar1 = *(uint *)(param_1 + 0x30);
    if ((uVar1 & 4) == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      uVar3 = uVar1;
      goto LAB_0c27dd24;
    }
    uVar3 = uVar1 & 0xfffffffb;
    *(uint *)(param_1 + 0x30) = uVar3;
    if ((uVar1 & 8) == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      goto LAB_0c27dd24;
    }
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
    uVar3 = *(uint *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if ((uVar3 & 4) != 0) {
    iVar2 = uVar3 << 0x1c;
    *(uint *)(param_1 + 0x30) = uVar3 & 0xfffffffb;
    uVar3 = uVar3 & 0xfffffffb;
    if (iVar2 < 0) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
      uVar3 = *(uint *)(param_1 + 0x30);
    }
  }
LAB_0c27dd24:
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x6c);
    *(uint *)(param_1 + 0x30) = uVar3 & 0xffff3fff;
    if (uVar1 != 0xffffffff) {
      if ((2 < (int)uVar1) &&
         ((*(uint *)(*(int *)(param_1 + 4) + 0x3c) <= uVar1 ||
          (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x38),
          iVar2 + uVar1 * 8 == *(int *)(iVar2 + uVar1 * 8))))) {
        FUN_0c278c40();
      }
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x88) != -1) {
      FUN_0c278c40();
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        puVar4 = (undefined4 *)(iVar2 + 4);
        do {
          puVar4 = puVar4 + 1;
          FUN_0c278c40(*puVar4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 4));
        iVar2 = *(int *)(param_1 + 0x8c);
      }
      FUN_0c27ae14(iVar2);
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    iVar2 = FUN_0c2791d4(iVar5,5);
    if (iVar2 == 0) break;
    uVar3 = 0;
    FUN_0ca3dfe4(0x2cbe5d14,0x622);
  }
  return;
}


