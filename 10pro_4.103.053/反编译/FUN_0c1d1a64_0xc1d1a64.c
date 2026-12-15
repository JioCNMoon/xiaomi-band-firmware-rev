// FUN_0c1d1a64 @ 0xc1d1a64  (thumb)

undefined4 FUN_0c1d1a64(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_11 [5];
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbc7af4,0x2cd77948);
  }
  else {
    iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x32c),0xe03,auStack_11);
    if (-1 < iVar1) {
      *param_2 = auStack_11[0];
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc7b28,0x2cd77948,*puVar2);
  }
  return 0xffffffff;
}


