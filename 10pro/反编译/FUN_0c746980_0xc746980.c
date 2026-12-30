// FUN_0c746980 @ 0xc746980  (thumb)

void FUN_0c746980(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_20 [4];
  
  FUN_0c748218(auStack_20);
  auStack_20[0] = *(undefined4 *)param_1;
  iVar1 = FUN_0c130b48(auStack_20,param_1,0x10);
  if (iVar1 != 0) {
    func_0x0c4c8db0(param_2,param_1,0x10);
    return;
  }
  if (*param_1 == '\0' && param_1[1] == '\0') {
    func_0x0c4c8db0(param_2,param_1 + 2);
    return;
  }
  func_0x0c4c8db0(param_2,param_1,4);
  return;
}


