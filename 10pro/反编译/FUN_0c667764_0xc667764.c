// FUN_0c667764 @ 0xc667764  (thumb)

void FUN_0c667764(int param_1,char *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 != 0x18) {
    if (param_1 == 0x17) {
      if ((*param_2 == '\0') && (cRam201282f9 != '\x01')) goto LAB_0c6677b2;
      if (cRam201282f8 == '\x01') {
        FUN_0c661f90(0);
      }
      cRam201282f8 = '\0';
      uRam201282f0 = 0;
      uRam201282ee = 0xf9;
      uRam20127fe8 = 3;
      if (cRam201282f9 == '\x01') {
        iVar1 = FUN_0c669ad0();
        if (iVar1 == 0) {
          cRam201282f9 = '\0';
          FUN_0c66b3f0(5);
        }
        else {
          puVar2 = (undefined2 *)FUN_0c660614(10);
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = 0x50f;
            puVar2[4] = 0xf2;
            FUN_0c66b65c();
          }
        }
      }
      iVar1 = FUN_0c6691b0();
      if (iVar1 != 0) {
        FUN_0c666a24();
        return;
      }
    }
    return;
  }
LAB_0c6677b2:
  FUN_0c66700c(0xf3);
  return;
}


