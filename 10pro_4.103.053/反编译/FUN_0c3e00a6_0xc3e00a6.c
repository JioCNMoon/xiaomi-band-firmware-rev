// FUN_0c3e00a6 @ 0xc3e00a6  (thumb)

undefined4 * FUN_0c3e00a6(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = in_r3;
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  puVar1 = (undefined4 *)FUN_0c3dff1c();
  iVar2 = FUN_0c281a3c(&uStack_2c);
  if (iVar2 < 1) {
    FUN_0c3dff48(3,0x2cc18670,0x2cc1b024,0x3e,0x2cc1afa8,0x2cc1b024);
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


