// NTLM_WB @ 0xc7a153c  (thumb)

bool NTLM_WB(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 != 0) && (param_4 + 0xbU < 0x12)) {
    FUN_0c7a1470(3,0x2cc883f0,0x2cc883e4,0x2c);
    return false;
  }
  iVar1 = FUN_0c1c69b0(*param_1,param_5);
  return iVar1 == 0;
}


