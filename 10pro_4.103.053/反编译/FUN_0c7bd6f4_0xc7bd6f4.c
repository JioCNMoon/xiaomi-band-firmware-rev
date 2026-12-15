// FUN_0c7bd6f4 @ 0xc7bd6f4  (thumb)

void FUN_0c7bd6f4(void)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9c858,0x2cc9a24c,0x2cde59a4);
  if ((iRam201120b4 != 0) && (piVar1 = (int *)(iRam201120b4 + 0x58), *piVar1 != 0)) {
    *(undefined1 *)(iRam201120b4 + 0x4e) = 1;
    (**(code **)(*piVar1 + 0x40))();
    *(undefined1 *)(iRam201120b4 + 0x4e) = 0;
  }
  return;
}


