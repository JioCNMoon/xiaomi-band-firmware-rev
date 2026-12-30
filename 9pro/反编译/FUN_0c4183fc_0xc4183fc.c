// FUN_0c4183fc @ 0xc4183fc  (thumb)

void FUN_0c4183fc(int param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  byte bStack_1c;
  undefined1 auStack_1b [7];
  undefined1 *puStack_14;
  
  if (param_2 == 2) {
    puVar1 = (undefined1 *)(param_1 + 0x244);
  }
  else {
    if (param_2 != 0) {
      FUN_0c398e48(2,0x2c769e13,0x2c743a75,1);
      return;
    }
    puVar1 = (undefined1 *)(param_1 + 0x254);
  }
  FUN_0c35d892(param_3);
  FUN_0c46939a(param_3,0x2c684922);
  FUN_0c35d8e0(param_3,(int)*(short *)(puVar1 + 2));
  FUN_0c46939a(param_3,0x2c68493f);
  FUN_0c35d8e0(param_3,(int)*(short *)(puVar1 + 4));
  FUN_0c46939a(param_3,0x2c743ae5);
  FUN_0c35d8e0(param_3,(int)*(short *)(puVar1 + 6));
  FUN_0c46939a(param_3,0x2c683d27);
  FUN_0c35d878(param_3,*puVar1);
  FUN_0c46939a(param_3,0x2c748ffd);
  FUN_0c3b3dcc(&bStack_1c,*(undefined4 *)(puVar1 + 0xc));
  if (-1 < (int)((uint)bStack_1c << 0x1f)) {
    puStack_14 = auStack_1b;
  }
  FUN_0c46939a(param_3,puStack_14);
  FUN_0c0761d8(&bStack_1c);
  FUN_0c426f68(param_3);
  return;
}


