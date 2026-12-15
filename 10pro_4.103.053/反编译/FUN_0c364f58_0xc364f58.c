// FUN_0c364f58 @ 0xc364f58  (thumb)

undefined4 FUN_0c364f58(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  if (cRam20102d60 != '\0') {
    piVar2 = piRam20102d74;
    if (piRam20102d74 != (int *)0x20102d74) {
      do {
        if (*(ushort *)(piVar2 + 2) == param_2) {
          FUN_0c360af8((param_2 & 0x1f) * 2 + 1);
          FUN_0c364ea4(piVar2);
          return 0;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x20102d74);
    }
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cc00240,0x2cda153c,param_2);
    }
    return 1;
  }
  return 2;
}


