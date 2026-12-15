// FUN_0c3649a8 @ 0xc3649a8  (thumb)

undefined4 FUN_0c3649a8(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  if (cRam20102d60 == '\0') {
    return 2;
  }
  piVar2 = piRam20102d74;
  if (piRam20102d74 != (int *)0x20102d74) {
    do {
      if (*(ushort *)(piVar2 + 2) == param_2) {
        if (piVar2[8] == param_1) {
          FUN_0c360c80((param_2 & 0x1f) * 2 + 1);
          iVar1 = FUN_0c367338(6);
          if (iVar1 != 0) {
            FUN_0ca4ef40(6,0,0x2cc002b4,0x2cda14b0,(short)piVar2[2]);
          }
          return 0;
        }
        iVar1 = FUN_0c367338(3);
        if (iVar1 == 0) {
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2cc0028c,0x2cda14b0);
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x20102d74);
  }
  iVar1 = FUN_0c367338(4);
  if (iVar1 != 0) {
    FUN_0ca4ef40(4,0,0x2cc00240,0x2cda153c,param_2);
  }
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cc00268,0x2cda14b0);
  }
  return 1;
}


