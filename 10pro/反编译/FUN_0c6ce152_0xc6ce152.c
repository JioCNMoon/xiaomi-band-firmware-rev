// FUN_0c6ce152 @ 0xc6ce152  (thumb)

void FUN_0c6ce152(undefined4 param_1)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    *unaff_r4 = param_1;
    unaff_r4 = unaff_r4 + 1;
    if (in_ZR != '\0') break;
    param_1 = _fusion_lyra_service_online(*unaff_r4);
    unaff_r5 = unaff_r5 + 1;
    in_ZR = unaff_r6 == unaff_r5;
  }
  return;
}


