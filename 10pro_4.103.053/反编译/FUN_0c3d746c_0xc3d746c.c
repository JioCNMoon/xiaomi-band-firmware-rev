// FUN_0c3d746c @ 0xc3d746c  (thumb)

undefined4 * FUN_0c3d746c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  puVar1 = (undefined4 *)FUN_0c3d72e4();
  iVar2 = FUN_0c281a3c(&uStack_2c);
  if (iVar2 < 1) {
    FUN_0c3d7310(3,0x2cc18670,0x2cc1864c,0x3b,0x2cc18584,0x2cc1864c);
    iVar2 = FUN_0c281b38(0,0x2cbe6034,0x2cc1869c,0,0);
    if (iVar2 != 0) {
      FUN_0c3d7310(3,0x2cc186a4,0x2cc1864c,0x3e,0x2cc18584,0x2cc1864c);
    }
    FUN_0c281a3c(&uStack_2c);
  }
  iVar2 = func_0x0c5975d8(&uStack_2c);
  uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
  func_0x0c596378(uVar3,&uStack_2c);
  iVar2 = func_0x0c5975d8((int)&uStack_24 + 2);
  uVar4 = FUN_0c3a05f8(iVar2 + 1,0x36);
  func_0x0c596378(uVar4,(int)&uStack_24 + 2);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  return puVar1;
}


