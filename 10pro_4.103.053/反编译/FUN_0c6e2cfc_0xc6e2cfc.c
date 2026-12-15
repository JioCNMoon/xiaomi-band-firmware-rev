// FUN_0c6e2cfc @ 0xc6e2cfc  (thumb)

int FUN_0c6e2cfc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined8 uVar2;
  
  FUN_0c2799f4(0x201098a0);
  if (cRam201098bc == '\0') {
    FUN_0ca4ef40(4,0,0x2cc7373c,0x2cc6f468,0x2cdd3ba4,param_2);
  }
  else {
    uRam201098bd = (undefined1)param_2;
    FUN_0ca46318(0x20109890);
  }
  iVar1 = FUN_0ca458a8(0x201098a0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar2,0);
  return -iVar1;
}


