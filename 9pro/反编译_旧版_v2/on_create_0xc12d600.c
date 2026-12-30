// on_create @ 0xc12d600  (thumb)

void on_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_81c [2052];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = func_0x0c136624(auStack_81c,0x800,param_2,&uStack_8,&uStack_8);
    auStack_81c[iVar1] = 10;
    auStack_81c[iVar1 + 1] = 0;
    start_message_toast(param_1);
  }
  return;
}


