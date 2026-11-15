// call_notify_cb @ 0xc12badc  (thumb)

undefined4 call_notify_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar2 = 0x17;
  }
  else {
    *(undefined **)(param_2 + 0x30) = &UNK_0c1ab5d9;
    *(undefined **)(param_2 + 0x34) = &UNK_0c1ab5ed;
    iVar1 = func_0x0c4513e4(param_2 + 0x10,0xf);
    if (iVar1 == 0) {
      *(undefined1 *)(param_2 + 8) = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
    }
  }
  return uVar2;
}


