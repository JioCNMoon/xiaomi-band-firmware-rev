// FUN_0ca2f078 @ 0xca2f078  (thumb)

int FUN_0ca2f078(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (iRam200ee68c << 0x10 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa73c,*(undefined4 *)(param_1 + 0x120),param_4);
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    if (iRam200ee68c << 0x10 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa498,*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
    }
    uVar4 = *(uint *)(param_1 + 0xfc);
    uVar3 = *(uint *)(param_1 + 0x100);
    uVar6 = uVar4;
    if (uVar4 <= uVar3) {
      do {
        if (((int)uVar6 < (int)uVar4) || ((int)uVar3 < (int)uVar6)) {
          if (iRam200ee68c << 1 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar6);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          uVar4 = *(uint *)(param_1 + 0xfc);
        }
        iVar1 = *(int *)(param_1 + 0x144) + (uVar6 - uVar4) * 8;
        if ((*(byte *)(iVar1 + 2) & 0xf0) == 0x70) {
          iVar5 = *(int *)(param_1 + 0x104);
          if (iRam200ee68c << 0x10 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa528,uVar6);
          }
          iVar5 = uVar6 - iVar5;
          *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
          iVar2 = (**(code **)(param_1 + 0x90))(param_1,iVar5);
          if (iVar2 == 0) {
            (**(code **)(param_1 + 0x94))(param_1,iVar5);
            *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x90;
            goto LAB_0ca2e772;
          }
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x30;
          uVar3 = *(uint *)(param_1 + 0x100);
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xc);
          if (uVar3 < uVar6 + 1) break;
        }
        else {
LAB_0ca2e772:
          uVar3 = *(uint *)(param_1 + 0x100);
          if (uVar3 < uVar6 + 1) break;
        }
        uVar4 = *(uint *)(param_1 + 0xfc);
        uVar6 = uVar6 + 1;
      } while( true );
    }
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  return iVar1;
}


