// FUN_0c6c961c @ 0xc6c961c  (thumb)

undefined4 FUN_0c6c961c(undefined1 *param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2 >> 8 & 0xff;
  uVar4 = param_2 >> 0x10 & 0xff;
  if (param_1 == (undefined1 *)0x0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2219);
    uVar1 = 1;
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd223f,param_2 & 0xff,uVar3,uVar4,param_3);
    iVar2 = (param_2 & 0xff) - 1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (0x40 < uVar3) {
      uVar3 = 0x41;
    }
    if (uVar3 < 0x12) {
      uVar3 = 0x12;
    }
    *param_1 = (char)iVar2;
    param_1[1] = (char)uVar3;
    if (param_1[6] == '\0') {
      param_1[0x11] = -0x24 - (char)uVar3;
    }
    if (0xdb < uVar4) {
      uVar4 = 0xdc;
    }
    if (uVar4 < 0x8c) {
      uVar4 = 0x8c;
    }
    if (0x95 < param_3) {
      param_3 = 0x96;
    }
    if (param_3 < 0x28) {
      param_3 = 0x28;
    }
    param_1[2] = (char)uVar4;
    *(ushort *)(param_1 + 4) = param_3;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd226d,iVar2,uVar3,uVar4,param_3);
    uVar1 = 0;
  }
  return uVar1;
}


