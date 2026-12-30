// FUN_0c66cfbe @ 0xc66cfbe  (thumb)

void FUN_0c66cfbe(undefined1 param_1,undefined4 param_2,int param_3,code *param_4)

{
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  char cStack_14;
  
  cStack_14 = *(char *)(param_3 + 0x49);
  if (cStack_14 != '\0') {
    uStack_16 = *(undefined1 *)(param_3 + 0x44);
    uStack_18 = 0x300;
    uStack_15 = param_1;
    (*param_4)(1,0x6000,&uStack_18);
  }
  return;
}


