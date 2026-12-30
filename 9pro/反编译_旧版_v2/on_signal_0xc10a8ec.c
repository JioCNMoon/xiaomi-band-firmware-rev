// on_signal @ 0xc10a8ec  (thumb)

void on_signal(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c0ffd04();
  iVar3 = iVar1 + -1;
  if (0xfa < iVar3) {
    on_destroy(param_1,0xfc,0x2c64bdd5);
  }
  FUN_0c0ffe22(param_1,1);
  FUN_0c107540(param_1,param_2,iVar3,iVar3 >> 0x1f);
  uVar2 = on_signal();
  FUN_0c0ffd9e(uVar2,2,3);
  ctrl_find_widget_by_id(param_1,&UNK_0c18829d,iVar1 + 2);
  return;
}


