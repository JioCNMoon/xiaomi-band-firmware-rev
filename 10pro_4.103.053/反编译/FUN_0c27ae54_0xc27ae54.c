// FUN_0c27ae54 @ 0xc27ae54  (thumb)

undefined4 FUN_0c27ae54(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar2 = *puVar1;
  (*pcRam200d2d88)(param_1);
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar2;
  return param_2;
}


