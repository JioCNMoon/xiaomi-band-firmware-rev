// promptIs @ 0xc555100  (FUN_0c3a2658)

void promptIs(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  
  uRam00000065 = 0x11;
  uRam00000019 = 0xe7d4ff63;
  uRam00000011 = param_3;
  uRam00000015 = param_4;
  iRam0000001d = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x21;
  (*(code *)0x21)(0x21,0xf0004638,param_3,param_4,param_3,param_4);
  return;
}


