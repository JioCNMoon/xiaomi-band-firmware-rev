// FUN_0c498fa8 @ 0xc498fa8  (thumb)

bool FUN_0c498fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam200e3144;
  if (puRam200e3144 != (undefined2 *)0x0) {
    iVar2 = FUN_0c49cf48(*(undefined1 *)puRam200e3144,*(undefined1 *)(puRam200e3144 + 1),param_3,
                         0x200e3144,puRam200e3144,param_2,param_3);
    if (iVar2 == 0) {
      FUN_0c06b0e8(1,0x2c7a1632,0x2c7a1083,0xf5,*puVar1,puVar1[1]);
    }
    else {
      FUN_0c06b0e8(1,0x2c7a16d6,0x2c7a1083,0xf2);
    }
    return iVar2 != 0;
  }
  return true;
}


