// FUN_0c3a1214 @ 0xc3a1214  (thumb)

undefined4 * FUN_0c3a1214(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0b2b0,0x2cc0b298,0x476,param_4);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = func_0x0c5975d8();
    puVar2 = (undefined4 *)FUN_0ca57fd4(iVar1 + 0xd);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aca4,0x247,param_4);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      func_0x0c596e18(puVar2,0,iVar1 + 0xd);
      *puVar2 = 0x3e;
      puVar2[2] = 1;
      puVar3 = puVar2 + 3;
      *(undefined1 *)(puVar2 + 1) = 1;
    }
    func_0x0c596378(puVar3,param_1);
  }
  return puVar3;
}


