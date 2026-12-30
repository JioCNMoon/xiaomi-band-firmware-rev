// FUN_0c36e4b4 @ 0xc36e4b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c36e4b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  iVar1 = (*param_4)(param_1,0x2c73eeab);
  if (iVar1 == 0) {
    uVar2 = FUN_0c14dd80();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
  }
  else {
    uVar2 = 0x300000000;
  }
  if (*(int *)(unaff_r4 + 4) != 0) {
    FUN_0c4908d4(*(int *)(unaff_r4 + 4),0x18);
  }
  FUN_0c4908d4();
  return uVar2;
}


