// FUN_0c9da43c @ 0xc9da43c  (thumb)

undefined4 FUN_0c9da43c(uint param_1,undefined1 *param_2,undefined1 *param_3)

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
        if (*(byte *)(iVar2 + 0x2ce2417c) == param_1) break;
        iVar2 = iVar2 + 1;
      }
      uVar1 = 1;
LAB_0c9da458:
      *param_2 = uVar1;
      *param_3 = (char)iVar2;
      return 0;
    }
    if (*(byte *)(iVar2 + 0x2ce241cc) == param_1) {
      uVar1 = 0;
      goto LAB_0c9da458;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


