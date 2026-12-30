// FUN_0c38bc6e @ 0xc38bc6e  (thumb)

void FUN_0c38bc6e(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = param_4;
  iVar1 = miwear_media_session_player_control(param_1 + 0x210,&uStack_24);
  if (iVar1 == 0) {
    uVar2 = 0x2c5e9636;
  }
  else {
    uVar2 = 0x2c5e9636;
    if (*(int *)(iVar1 + 0x10) == 1) {
      uVar2 = 0x2c746484;
    }
  }
  FUN_0c0781a8(&uStack_24,uVar2,4);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


