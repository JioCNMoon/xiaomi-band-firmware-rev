// FUN_0c2cc530 @ 0xc2cc530  (thumb)

undefined4 FUN_0c2cc530(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [56];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar1 = FUN_0ca29b30(param_1,auStack_78);
  if (iVar1 != -1) {
    *param_3 = uStack_40;
    param_3[1] = uStack_3c;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar3 = FUN_0ca4e8c0(*puVar2);
  FUN_0c2d1c04(param_2,0x2cbefb10,uVar3);
  return 1;
}


