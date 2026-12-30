// FUN_0c754cd8 @ 0xc754cd8  (thumb)

void FUN_0c754cd8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c754c40(param_3);
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 0xc) != -1) {
      EndDirection(*(short *)(iVar1 + 0xc));
      status_init(param_3);
      return;
    }
    if (param_3 == 0) {
      FUN_0c737910();
      status_init(0);
      return;
    }
    FUN_0c7514dc(iVar1,1,0,0xffff,param_4);
  }
  status_init(param_3);
  return;
}


