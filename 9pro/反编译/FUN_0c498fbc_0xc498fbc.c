// FUN_0c498fbc @ 0xc498fbc  (thumb)

bool FUN_0c498fbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam200e3144;
  if (puRam200e3144 != (undefined2 *)0x0) {
    iVar2 = FUN_0c49d0e4(*(undefined1 *)puRam200e3144,*(undefined1 *)(puRam200e3144 + 1),param_3,
                         0x200e3144,puRam200e3144,param_2,param_3);
    if (iVar2 == 0) {
      FUN_0c06b0e8(1,0x2c7a1632,0x2c7a16e4,0xff,*puVar1,puVar1[1]);
    }
    else {
      FUN_0c06b0e8(1,0x2c7a16c7,0x2c7a16e4,0xfc);
    }
    return iVar2 != 0;
  }
  return true;
}


