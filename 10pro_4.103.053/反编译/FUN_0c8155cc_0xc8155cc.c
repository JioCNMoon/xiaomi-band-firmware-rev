// FUN_0c8155cc @ 0xc8155cc  (thumb)

void FUN_0c8155cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200e871c;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x2e) = 1;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iVar1 + 0x4c))();
    FUN_0ca4ef40(6,0,0x2ccadda0,0x2ccc1534,0x2ccadddc,uVar2);
    uVar2 = func_0x0c596ed8(&UNK_0c815e99,uVar2,*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    (*(code *)0x1c065045)(uVar2,1);
    return;
  }
  return;
}


