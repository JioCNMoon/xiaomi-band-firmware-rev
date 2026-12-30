// EVENT_AUTH_DID_REQ @ 0xc37bf9e  (thumb)

void EVENT_AUTH_DID_REQ(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  iRam2010abc0 = param_1 + 0x14;
  uVar1 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (iRam2010abc4 != 1) {
    return;
  }
  FUN_0c37bef4(param_1,param_2);
  return;
}


