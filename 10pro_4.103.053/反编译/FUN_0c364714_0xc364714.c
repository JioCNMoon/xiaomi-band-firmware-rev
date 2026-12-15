// FUN_0c364714 @ 0xc364714  (thumb)

undefined4 * FUN_0c364714(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (cRam20102d60 == '\0') {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc000fc,0x2cda13c0);
    }
  }
  else if (cRam20102d61 == '\x05') {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc00120,0x2cda13c0,5);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca58054(0x54);
    if (puVar2 != (undefined4 *)0x0) {
      if (param_2 != 0) {
        FUN_0ca4ecfc(puVar2 + 3,param_2,0x40);
      }
      puVar2[2] = 0;
      puVar1 = puRam20102d80;
      cRam20102d61 = cRam20102d61 + '\x01';
      puVar2[0x13] = param_1;
      *puVar2 = 0x20102d7c;
      puVar2[1] = puVar1;
      puVar2[0x14] = param_3;
      *puRam20102d80 = puVar2;
      puRam20102d80 = puVar2;
      return puVar2;
    }
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc00154,0x2cda13c0);
    }
  }
  return (undefined4 *)0x0;
}


