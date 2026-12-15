// FUN_0c55b8a8 @ 0xc55b8a8  (thumb)

undefined4 FUN_0c55b8a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0ca47178(param_1,1,1,param_2);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0ca47c08(param_2);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c,*puVar3);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


