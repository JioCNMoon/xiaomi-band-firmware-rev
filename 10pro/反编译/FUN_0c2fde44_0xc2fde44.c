// FUN_0c2fde44 @ 0xc2fde44  (thumb)

undefined4 FUN_0c2fde44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iVar2 * 8 + 0x2010463c);
    if (iVar3 != 0) {
      if (*(code **)(iVar3 + 0x38) == (code *)0x0) {
        iVar1 = FUN_0c3042a4(3);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb56084,*(undefined4 *)(iVar3 + 4));
        }
      }
      else {
        (**(code **)(iVar3 + 0x38))();
      }
      *(undefined4 *)(iVar2 * 8 + 0x2010463c) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  return 0;
}


