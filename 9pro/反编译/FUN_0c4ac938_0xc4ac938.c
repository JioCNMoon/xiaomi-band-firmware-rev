// FUN_0c4ac938 @ 0xc4ac938  (thumb)

undefined4 FUN_0c4ac938(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (iVar2 == 0x10) {
      iVar2 = 0;
      while( true ) {
        if (iVar2 == 0x10) {
          return 1;
        }
        if (*(byte *)(iVar2 + 0x2c7ac148) == param_1) break;
        iVar2 = iVar2 + 1;
      }
      uVar1 = 1;
LAB_0c4ac954:
      *param_2 = uVar1;
      *param_3 = (char)iVar2;
      return 0;
    }
    if (*(byte *)(iVar2 + 0x2c7ac0dc) == param_1) {
      uVar1 = 0;
      goto LAB_0c4ac954;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


