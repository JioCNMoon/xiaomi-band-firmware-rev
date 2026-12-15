// FUN_0cb87724 @ 0xcb87724  (thumb)

undefined4 FUN_0cb87724(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 != 0xc) {
    return param_1;
  }
  FUN_0cb5f308(0x17,0x2ce9d208);
  if (iRam2014f7b0 == 0) {
    uVar2 = 0x100;
  }
  else {
    puVar1 = (undefined4 *)FUN_0cb5fbec(0x10);
    *puVar1 = &UNK_0cb869ed;
    *(undefined1 *)((int)puVar1 + 5) = 5;
    FUN_0cb609e4(iRam2014f7b0,&UNK_0cb84899,&UNK_0cb84899,puVar1,1);
    uVar2 = 0;
  }
  FUN_0cb5f39c(0x17,0x2ce9d208);
  return uVar2;
}


