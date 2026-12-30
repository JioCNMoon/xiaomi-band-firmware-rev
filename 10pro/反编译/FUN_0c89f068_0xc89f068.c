// FUN_0c89f068 @ 0xc89f068  (thumb)

void FUN_0c89f068(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_3 == 0) {
    uVar3 = FUN_0c8d0350(param_1,100,0,param_4,param_4);
  }
  else {
    uVar3 = *param_2;
  }
  if (param_5 == '\0') {
    uVar4 = FUN_0c67ddd8(uVar3);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xef9db22d,0x3fe3c6a7);
    iVar1 = FUN_0c67e40c();
  }
  else {
    iVar1 = *param_4;
    if (param_5 == '\x02') {
      uVar4 = FUN_0c67ddd8(uVar3);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xef9db22d,0x3fe3c6a7);
      iVar2 = FUN_0c67e40c();
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      *param_2 = uVar3;
      *param_4 = iVar1;
      return;
    }
  }
  *param_2 = uVar3;
  *param_4 = iVar1;
  return;
}


