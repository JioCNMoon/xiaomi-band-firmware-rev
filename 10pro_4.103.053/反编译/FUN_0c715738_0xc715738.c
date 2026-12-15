// FUN_0c715738 @ 0xc715738  (thumb)

undefined4 FUN_0c715738(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c7156ac();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0,0x2cdd69ec,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c8da45c(param_1,0x18);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_2c = *puVar1;
    (*pcRam200eae98)(auStack_3c);
    uVar2 = 0;
  }
  return uVar2;
}


