// FUN_0c312ed0 @ 0xc312ed0  (thumb)

undefined4 FUN_0c312ed0(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (*(byte *)(param_2 + 0x2c) == 0) {
    uVar2 = 1;
  }
  else {
    if (*(byte *)(param_2 + 0x2c) - 2 < 2) {
      puVar1 = (undefined2 *)FUN_0c071170(2);
      *puVar1 = *(undefined2 *)(param_2 + 8);
      uVar2 = FUN_0c310e10(puVar1,param_2);
      FUN_0c312aa4(param_1,uVar2);
      *(undefined1 *)(param_2 + 0x2c) = 0xff;
    }
    uVar2 = 0;
  }
  return uVar2;
}


