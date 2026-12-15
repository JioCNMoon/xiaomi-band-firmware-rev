// FUN_0c687a34 @ 0xc687a34  (thumb)

void FUN_0c687a34(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = puRam201081c4;
  if ((param_1 != 0) && (puRam201081c4 != (undefined4 *)0x0)) {
    piVar1 = puRam201081c4 + 1;
    *puRam201081c4 = 0;
    if (*piVar1 != 0) {
      func_0x0c596b38();
      puVar2 = puRam201081c4;
    }
    puVar2[1] = 0;
    func_0x0c5972e8(param_1);
    if (puRam201081c4 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201081c4 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc60c84,0x2cc606bc,0x2cdce018);
  return;
}


