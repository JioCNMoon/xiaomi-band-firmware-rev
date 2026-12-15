// FUN_0c990cb0 @ 0xc990cb0  (thumb)

undefined4 FUN_0c990cb0(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  sVar1 = (short)param_2;
  if (param_2 == 0) {
    uRam2011db58 = 0;
    if (cRam2011db5e == '\x01') {
      sRam2011db72 = sRam2011db72 + 1;
      if (sRam2011db76 != 0) {
        sRam2011db76 = sVar1;
      }
      if (cRam2011db78 == '\0') {
        cRam2011db78 = '\x01';
      }
    }
    if (cRam2011db68 == '\x01') {
      iVar2 = *param_1;
      *(short *)(param_1 + 1) = sVar1;
      cRam2011db68 = '\0';
      goto FUN_0c991860;
    }
  }
  else {
    if (cRam2011db5e == '\x01') {
      sRam2011db74 = sRam2011db74 + 1;
      sRam2011db76 = sRam2011db76 + 1;
      cRam2011db78 = '\0';
      if (param_2 == 0x15) {
        uRam2011db59 = 1;
        uRam2011db61 = 1;
      }
      iVar2 = *param_1;
      *(short *)(param_1 + 1) = sVar1;
      goto FUN_0c991860;
    }
    if (param_2 == 0x15) {
      iVar2 = *param_1;
      *(short *)(param_1 + 1) = sVar1;
      uRam2011db59 = 1;
      uRam2011db61 = 1;
      goto FUN_0c991860;
    }
  }
  iVar2 = *param_1;
  *(short *)(param_1 + 1) = sVar1;
FUN_0c991860:
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca46318();
  if (iVar2 == -1) {
    puVar4 = (undefined4 *)FUN_0ca40254(0);
    uVar3 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar4);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


