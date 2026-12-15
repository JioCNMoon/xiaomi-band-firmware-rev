// FUN_0c92f980 @ 0xc92f980  (thumb)

int FUN_0c92f980(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_d2;
  undefined8 in_d25;
  
  if (param_3 != 0) {
    uRam2011afa4 = 1;
    uRam2011afb0 = 1;
    if (cRam2011afe8 != '\0') {
      FUN_0ca6c144(1,0x2011afb8,&UNK_0c92fc29,0);
    }
    if ((*(char *)(param_3 + 0xa8) == '\x02') && (iRam2011afac == 1)) {
      FUN_0ca6c144(1,param_3 + 0x18,0xc92f439,param_3);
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


