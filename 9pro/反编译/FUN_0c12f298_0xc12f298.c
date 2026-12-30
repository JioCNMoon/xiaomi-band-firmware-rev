// FUN_0c12f298 @ 0xc12f298  (thumb)

void FUN_0c12f298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_124 [264];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0) || (*(int *)(param_1 + 0x138) != 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = aod_btn(auStack_124,0x100,param_2,&uStack_8,&uStack_8);
    if ((*(int *)(param_1 + 0x138) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1c)))
    {
      FUN_0c0669b4(*(int *)(param_1 + 0x138),auStack_124);
      *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 8;
    }
    auStack_124[iVar1] = 10;
    auStack_124[iVar1 + 1] = 0;
    start_message_toast(param_1);
  }
  return;
}


