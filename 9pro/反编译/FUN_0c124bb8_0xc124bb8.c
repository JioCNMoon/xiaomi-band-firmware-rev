// FUN_0c124bb8 @ 0xc124bb8  (thumb)

undefined4 FUN_0c124bb8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iStack_c;
  
  if (param_2 == -1) {
    uVar1 = 0;
  }
  else {
    iStack_c = param_2;
    uVar1 = keypad_btn_cb(param_1,&iStack_c);
  }
  return uVar1;
}


