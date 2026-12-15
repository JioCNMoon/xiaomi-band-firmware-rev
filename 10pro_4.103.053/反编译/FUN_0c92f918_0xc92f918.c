// FUN_0c92f918 @ 0xc92f918  (thumb)

int FUN_0c92f918(int param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_d2;
  undefined8 in_d25;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce04d8,0x289,0);
  }
  else {
    if ((iRam2011afb0 == 0) || (iRam2011afac == 0)) {
      FUN_0ca4ef40(3,0,0x2cce061c);
      return -0x19;
    }
    param_4 = (uint)*param_3;
    if (param_4 == 0x41) {
      return -0x19;
    }
  }
  iVar1 = 0;
  FUN_0ca3dfe4(0x2cce04d8,0x299);
  if (iVar1 != 0) {
    uRam2011afa4 = 1;
    iRam2011afb0 = 1;
    if (cRam2011afe8 != '\0') {
      FUN_0ca6c144(1,0x2011afb8,&UNK_0c92fc29,0);
    }
    if ((*(char *)(iVar1 + 0xa8) == '\x02') && (iRam2011afac == 1)) {
      FUN_0ca6c144(1,iVar1 + 0x18,0xc92f439,iVar1);
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x302);
  uVar2 = VectorWidenMultipyAccumulate(extraout_d2,in_d25,1);
  if (*(char *)(param_4 * 0x80000 + 0xa8) != '\x02') {
    return param_4 * 0x80000;
  }
  FUN_0ca4ef40((int)uVar2,4,0,0x2cce065c);
  iVar1 = iRam2011afa0;
  if (iRam2011afa0 != 0) {
    *(undefined1 *)(iRam2011afa0 + 0x12) = 1;
  }
  return iVar1;
}


