// FUN_0c36e4a0 @ 0xc36e4a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c36e4a0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined8 uVar3;
  
  *param_1 = param_4;
  uVar1 = FUN_0c4916d8(0x18);
  *(undefined4 *)(unaff_r4 + 4) = uVar1;
  iVar2 = (**(code **)(*unaff_r5 + 0xa0))();
  if (iVar2 == 0) {
    uVar3 = FUN_0c14dd80();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
  }
  else {
    uVar3 = 0x300000000;
  }
  if (*(int *)(unaff_r4 + 4) != 0) {
    FUN_0c4908d4(*(int *)(unaff_r4 + 4),0x18);
  }
  FUN_0c4908d4();
  return uVar3;
}


