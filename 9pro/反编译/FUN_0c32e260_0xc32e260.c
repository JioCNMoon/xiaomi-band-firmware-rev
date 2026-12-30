// FUN_0c32e260 @ 0xc32e260  (thumb)

ushort FUN_0c32e260(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((int)((uint)*param_1 << 0x11) < 0) {
    iVar2 = FUN_0c06674e(param_1 + 3,0x2c6f7ffc,0xc);
    if (iVar2 == 0) {
      iVar2 = FUN_0c06674e(param_1 + 10,0x2c6f800a,2);
      uVar4 = 0;
      if (iVar2 == 0) {
        uVar4 = (uint)param_1[9];
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = (uint)param_1[3];
  }
  do {
    puVar3 = param_1;
    param_1 = *(ushort **)(puVar3 + -2);
    if (param_1 == (ushort *)0x0) {
      if (*(int *)(*piRam200d513c + 0x14) != 0) {
        return *(ushort *)(*(int *)(*piRam200d513c + 0x14) + 2);
      }
      return 0;
    }
    if ((int)((uint)*param_1 << 0x11) < 0) {
      iVar2 = FUN_0c06674e(param_1 + 3,0x2c6f7ffc,0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_0c06674e(param_1 + 10,0x2c6f800a,2);
        if (iVar2 == 0) {
          uVar1 = (uint)param_1[9];
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = (uint)param_1[3];
    }
  } while ((1 < uVar1 - 0x2800) && (uVar4 != uVar1));
  return puVar3[1];
}


