// MultiSSL @ 0xc7a1504  (thumb)

bool MultiSSL(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
             undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 != 0) && (param_4 + 0xbU < 0x12)) {
    FUN_0c7a1470(3,0x2cc883f0,0x2cc883e4,0x35);
    return false;
  }
  iVar1 = FUN_0c1c54a8(*param_1,param_5);
  return iVar1 == 0;
}


