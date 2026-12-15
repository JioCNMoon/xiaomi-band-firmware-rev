// FUN_0c81581c @ 0xc81581c  (thumb)

undefined4 FUN_0c81581c(void)

{
  int *piVar1;
  
  if (piRam201150d4 != (int *)0x0) {
    (**(code **)(*piRam201150d4 + 0x40))();
    piVar1 = piRam201150d4;
    if (piRam201150d4 != (int *)0x0) {
      if (*(code **)(*piRam201150d4 + 4) == (code *)0xc815409) {
        FUN_0c815380();
        FUN_0c9c1eac(piVar1,0x34);
      }
      else {
        (**(code **)(*piRam201150d4 + 4))(piRam201150d4);
      }
    }
    piRam201150d4 = (int *)0x0;
  }
  return 0;
}


