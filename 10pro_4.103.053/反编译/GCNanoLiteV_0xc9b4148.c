// GCNanoLiteV @ 0xc9b4148  (thumb)

undefined4 * GCNanoLiteV(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  *param_1 = 0x2ce12ef4;
  if (((uRam201200a8 & 1) == 0) && (iVar1 = FUN_0c9ca63c(0x201200a8), iVar1 != 0)) {
    iRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
    FUN_0c9ca6a0(0x201200a8);
  }
  if (iVar2 != iRam201200ac) {
    FUN_0ca41038(param_1[2]);
  }
  *param_1 = 0x2ce12cac;
  FUN_0c9c1c44(param_1);
  FUN_0c9c1eac(param_1,0xc);
  return param_1;
}


