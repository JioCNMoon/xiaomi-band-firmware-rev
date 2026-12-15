// FUN_0c6e2bc4 @ 0xc6e2bc4  (thumb)

int FUN_0c6e2bc4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_r4;
  uint uVar2;
  undefined8 uVar3;
  
  FUN_0c2799f4(0x201098a0);
  if (cRam201098bc == '\0') {
    FUN_0ca4ef40(4,0,0x2cc7373c,0x2cc6f468,0x2cdd3ba4,param_2);
  }
  else {
    uRam201098bd = (undefined1)param_2;
    if (((param_2 == 0) && (param_3 != 0)) && (iRam201098c0 != 0)) {
      if (puRam201098c4 == (uint *)0x0) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = *puRam201098c4;
        if (0xf < uVar2) {
          uVar2 = 0x10;
        }
      }
      func_0x0c595e30(iRam201098c0,param_3,uVar2);
      if (puRam201098c4 != (uint *)0x0) {
        *puRam201098c4 = uVar2;
      }
    }
    FUN_0ca46318(0x20109890);
  }
  iVar1 = FUN_0ca458a8(0x201098a0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar3,0);
  return -iVar1;
}


