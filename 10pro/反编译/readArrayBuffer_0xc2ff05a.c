// readArrayBuffer @ 0xc2ff05a  (thumb)

void readArrayBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = bool_val(param_3,param_1,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined1 *)(iVar1 + 0xc) = 0;
  FUN_0c2f2a00(&UNK_0c3bebe9);
  return;
}


