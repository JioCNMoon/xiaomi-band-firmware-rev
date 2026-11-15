//  @ 0xc425a54  (thumb)

void FUN_0c425a54(undefined4 param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar2 = param_2 + 1;
  }
  iVar1 = func_0x0c34f874(param_1,pbVar2);
  if (iVar1 != 0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    iVar1 = func_0x0c34f7d8(param_1,param_2);
    func_0x0c470114(*(undefined2 *)(iVar1 + 0xe));
  }
  return;
}


