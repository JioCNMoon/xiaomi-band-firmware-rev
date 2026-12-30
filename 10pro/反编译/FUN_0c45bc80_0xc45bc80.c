// FUN_0c45bc80 @ 0xc45bc80  (thumb)

void FUN_0c45bc80(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0x2011092c;
  do {
    if (*(code **)(iVar1 + 4) != (code *)0x0) {
      (**(code **)(iVar1 + 4))(param_1);
    }
    iVar1 = iVar1 + 8;
  } while (iVar1 != 0x2011096c);
  return;
}


