// FUN_0c561510 @ 0xc561510  (thumb)

undefined8 FUN_0c561510(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0ca9fde8();
  iVar1 = FUN_0ca9f420(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca9d92c(param_1,param_2,0xfefa39ef,0x40862e42);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x22;
      return 0x7ff0000000000000;
    }
    iVar1 = FUN_0ca9d8f0(param_1,param_2,0xd52d3051,0xc0874910);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = 0;
      *puVar2 = 0x22;
    }
  }
  return uVar3;
}


