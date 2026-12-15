// FUN_0c584358 @ 0xc584358  (thumb)

undefined4 FUN_0c584358(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58e5ec();
  iVar1 = FUN_0c556cc4(param_1 + 0x2c,param_2,0xf8);
  if (iVar1 != 0xf8) {
    uVar3 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,uVar3,*puVar2);
  }
  return 1;
}


