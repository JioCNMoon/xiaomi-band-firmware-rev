// FUN_0c99f18e @ 0xc99f18e  (thumb)

undefined4 FUN_0c99f18e(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char acStack_c4 [176];
  
  if ((*param_2 == '\0') && (uRam2011e7c4 = 1, (uRam2011e7c2 & 6) == 0)) {
    iVar3 = 0x2011e778;
    uVar1 = 0;
    uRam2011e7c2 = uRam2011e7c2 & 0xffdf;
    do {
      if (((*(char *)(iVar3 + 0x58) != '\0') && ((uRam2011e89c & *(uint *)(iVar3 + 0x68)) != 0)) &&
         ((*(ushort *)(iVar3 + 0x60) & 0x10) != 0)) {
        *(ushort *)(iVar3 + 0x60) = *(ushort *)(iVar3 + 0x60) & 0xffef;
        if (*(code **)(iVar3 + 0x5c) != (code *)0x0) {
          uVar1 = (**(code **)(iVar3 + 0x5c))(0);
        }
      }
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != 0x2011e7a0);
    if ((int)((uint)uRam2011e7c2 << 0x1b) < 0) {
      acStack_c4[0] = *param_2;
      uRam2011e7c2 = uRam2011e7c2 & 0xffef;
      uVar1 = FUN_0c99e1dc(0x1e,acStack_c4);
    }
    return uVar1;
  }
  uRam2011e7c2 = uRam2011e7c2 & 0xffdf | 0x20;
  if ((int)((uint)uRam2011f18c << 0x19) < 0) {
    if ((int)((uint)uRam2011f18c << 0x18) < 0) {
      uRam2011f18c = uRam2011f18c & 0xffbf;
    }
    else {
      uRam2011f18c = uRam2011f18c & 0xffaf;
    }
    if (iRam2011f268 != 0) {
      FUN_0c99cc54();
    }
    iRam2011f268 = iRam2011f264;
    iRam2011f264 = 0;
  }
  else {
    if (((cRam2011f2bc != '\x05') || (cRam2011f2bc = '\x06', cRam2011f1ae != '\x05')) ||
       (cRam2011f1b2 == cRam2011f1b1)) {
      uRam2011f2bd = 1;
      puVar2 = (undefined4 *)FUN_0c99c990(0xd);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 1;
        *(undefined1 *)((int)puVar2 + 0xb) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        *puVar2 = 0x44000;
        *(undefined2 *)((int)puVar2 + 9) = 0x621;
        FUN_0c9a9d2c();
        return 0;
      }
      return 3;
    }
    uRam2011f18c = uRam2011f18c | 1;
    uRam2011f294 = 0;
    FUN_0c9ab0dc(0x2011f284,1,2);
  }
  return 0;
}


