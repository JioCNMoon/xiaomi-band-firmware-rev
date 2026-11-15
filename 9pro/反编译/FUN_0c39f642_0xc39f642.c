//  @ 0xc39f642  (thumb)

void FUN_0c39f642(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [16];
  
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar1 = param_1 + 0xd;
  }
  iVar1 = func_0x0c434c78(param_2,iVar1);
  if (iVar1 != 0) {
    func_0x0c468c9a(auStack_24,param_2,*(undefined2 *)(param_1 + 0x18),
                    *(undefined2 *)(param_1 + 0x1a));
    FUN_0c39f5fe(param_1,auStack_24);
    func_0x0c0761d8(auStack_20);
  }
  return;
}


