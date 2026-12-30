// codec_int_stream_stop @ 0xc4845fc  (thumb)

void codec_int_stream_stop(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    uVar1 = FUN_0c09f37c(iVar3,param_4);
    iVar2 = FUN_0c09f48c(param_1,iVar3 * 0xc + param_2,uVar1);
    if (iVar2 != 0) {
      return;
    }
    iVar3 = iVar3 + 1;
  } while (param_3 != iVar3);
  return;
}


