// lockscreen_state_change_cb @ 0xc780a5c  (FUN_0c3a2658)

void lockscreen_state_change_cb(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = uRam2013c48c;
  if (param_2 << 0xf < 0) {
    if (param_1 != 0) {
      func_0x0c780c60(param_1 + -8);
      return;
    }
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 5;
    }
    *(undefined1 *)(param_1 + 0xe) = uVar2;
    func_0x0c72b988(uVar1,&UNK_0c83f241,&UNK_0c83f241,param_1,1);
  }
  return;
}


