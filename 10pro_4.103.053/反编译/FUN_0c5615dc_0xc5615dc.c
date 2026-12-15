// FUN_0c5615dc @ 0xc5615dc  (thumb)

int FUN_0c5615dc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  FUN_0caa2da8();
  iVar1 = FUN_0ca9d940();
  if (iVar1 == 0) {
    uVar3 = FUN_0caa1d4c(param_1);
    iVar1 = FUN_0ca9d92c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x21;
      return 0x2ccef414;
    }
  }
  return iVar1;
}


