// FUN_0c3df84c @ 0xc3df84c  (thumb)

undefined4 * FUN_0c3df84c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c754efa,0x2c69dc67,0x2c75841b,param_4);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_0c3dc41c();
    puVar2 = (undefined4 *)FUN_0c07112c(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c756568,0x2c69dc67,0x2c75841b,param_4);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      func_0x0c4349c0(puVar2,0,0x14);
      *puVar2 = param_3;
      *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(iVar1 + 1);
      *(byte *)((int)puVar2 + 10) =
           *(byte *)((int)puVar2 + 10) & 0xfe | (byte)*(undefined2 *)(iVar1 + 2) & 1;
      *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(iVar1 + 4);
      *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)(iVar1 + 6);
      puVar2[4] = 0;
    }
    FUN_0c070790(iVar1);
  }
  return puVar2;
}


