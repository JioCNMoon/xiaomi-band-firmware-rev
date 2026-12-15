// FUN_0c722a54 @ 0xc722a54  (thumb)

undefined4 FUN_0c722a54(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(iRam2010bf0c + 0x5c);
  if ((int *)(iRam2010bf0c + 0x5c) != piVar3) {
    if (*(int *)(iRam2010bf0c + 0x68) != 0) {
      iVar2 = 0;
      do {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
        if ((int *)(iRam2010bf0c + 0x5c) == piVar3) {
          return 0;
        }
      } while (*(int *)(iRam2010bf0c + 0x68) != iVar2);
    }
    if (((piVar3 != (int *)0x0) && ((char)piVar3[2] == '\x01')) &&
       (*(int *)(iRam2010bf0c + 0x74) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c722a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(iRam2010bf0c + 0x74) + 8))();
      return uVar1;
    }
  }
  return 0;
}


