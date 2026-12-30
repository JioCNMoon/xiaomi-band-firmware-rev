// FUN_0c0beefc @ 0xc0beefc  (thumb)

void FUN_0c0beefc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 100);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
    iVar1 = *(int *)(param_1 + 0x21c);
    if (*(code **)(param_1 + 0x2cc) != (code *)0x0) {
      (**(code **)(param_1 + 0x2cc))(*(undefined4 *)(param_1 + 0x2c8));
    }
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xc))(param_1);
    }
    FUN_0c0b6cde(*(undefined4 *)(param_1 + 0x68),param_1 + 0x2fc);
    iVar1 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    FUN_0c0b66ba(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(param_1 + 0x310));
    *(undefined4 *)(param_1 + 0x310) = 0;
    FUN_0c0b6cde(iVar1,param_1 + 0x300);
    FUN_0c0b66ba(uVar3,*(undefined4 *)(param_1 + 0x2c0));
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    FUN_0c0b6cde(uVar2,param_1 + 0x2b0);
    FUN_0c0b6cde(uVar2,param_1 + 0x2b8);
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x2b4) = 0;
    fbdev_update_area(param_1);
    *(undefined4 *)(param_1 + 0x2e0) = 0;
  }
  return;
}


