// FUN_0c3611a8 @ 0xc3611a8  (thumb)

undefined4 FUN_0c3611a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iVar2 * 8 + 0x20102c80);
    if (iVar3 != 0) {
      if (*(code **)(iVar3 + 0x38) == (code *)0x0) {
        iVar1 = FUN_0c367338(3);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbff418,*(undefined4 *)(iVar3 + 4));
        }
      }
      else {
        (**(code **)(iVar3 + 0x38))();
      }
      *(undefined4 *)(iVar2 * 8 + 0x20102c80) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x19);
  return 0;
}


