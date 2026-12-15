// FUN_0c364d08 @ 0xc364d08  (thumb)

undefined4 FUN_0c364d08(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  if (cRam20102d60 == '\0') {
    return 2;
  }
  piVar2 = piRam20102d6c;
  if (piRam20102d6c != (int *)0x20102d6c) {
    do {
      if (*(ushort *)(piVar2 + 0xc) == param_3) {
        iVar1 = FUN_0c347bf4((int)piVar2 + 0x25);
        if (iVar1 == 0) {
          *(undefined1 *)(piVar2 + 0x1c) = 3;
          FUN_0c360b88(*(undefined2 *)((int)piVar2 + 0x2e));
          return 0;
        }
        iVar1 = FUN_0c367338(3);
        if (iVar1 == 0) {
          return 0x31;
        }
        FUN_0ca4ef40(3,0,0x2cc0038c,0x2cda14a0);
        return 0x31;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x20102d6c);
  }
  iVar1 = FUN_0c367338(4);
  if (iVar1 != 0) {
    FUN_0ca4ef40(4,0,0x2cc0035c,param_3);
  }
  return 0x31;
}


