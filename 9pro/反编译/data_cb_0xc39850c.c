// data_cb @ 0xc39850c  (thumb)

int data_cb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [16];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_24,param_2,uVar1);
  iVar2 = func_0x0c380ae8(param_1,0x200d6080,auStack_24);
  func_0x0c0761d8(auStack_24);
  if (iVar2 != 0) {
    iVar2 = func_0x0c385d70(param_1,param_2);
  }
  return iVar2;
}


