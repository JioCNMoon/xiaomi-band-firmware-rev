// FUN_0c3a8748 @ 0xc3a8748  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a8748(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  iVar3 = *(int *)(param_1 + 0x254);
  iVar2 = *(int *)(param_1 + 600);
  if (iVar2 == iVar3) {
    FUN_0c0783be(param_1 + 0xd8,_FUN_0c3a8898);
    FUN_0c398e48(2,0x2c748ace,0x2c748ac0);
  }
  else {
    uStack_50 = 0x100;
    uStack_34 = 0x100;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_54 = 0;
    uStack_30 = 0x144;
    uStack_2c = 0;
    puStack_4c = &uStack_64;
    FUN_0c35d8b8(&puStack_4c);
    for (iVar5 = 0; iVar5 < (iVar2 - iVar3 >> 2) * -0x49249249; iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(param_1 + 0x254);
      iVar6 = iVar4 + iVar5 * 0x1c;
      FUN_0c35d892(&puStack_4c);
      FUN_0c46939a(&puStack_4c,0x2c748aca);
      if ((int)((uint)*(byte *)(iVar4 + iVar5 * 0x1c) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar6 + 8);
      }
      else {
        iVar4 = iVar6 + 1;
      }
      FUN_0c46939a(&puStack_4c,iVar4);
      FUN_0c46939a(&puStack_4c,0x2c6d368b);
      FUN_0c35d8e0(&puStack_4c,*(undefined4 *)(iVar6 + 0xc));
      FUN_0c46939a(&puStack_4c,0x2c683bdd);
      FUN_0c35d8e0(&puStack_4c,*(undefined4 *)(iVar6 + 0x10));
      FUN_0c46939a(&puStack_4c,0x2c7463f4);
      FUN_0c35d8e0(&puStack_4c,*(undefined4 *)(iVar6 + 0x14));
      FUN_0c46939a(&puStack_4c,0x2c7463e7);
      FUN_0c35d8e0(&puStack_4c,*(undefined4 *)(iVar6 + 0x18));
      FUN_0c426f68(&puStack_4c);
    }
    FUN_0c426f28(&puStack_4c);
    uVar1 = FUN_0c35d254(&uStack_64);
    FUN_0c0783be(param_1 + 0xd8,uVar1);
    FUN_0c34d6fa(&uStack_48);
    FUN_0c34d6fa(&uStack_64);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


