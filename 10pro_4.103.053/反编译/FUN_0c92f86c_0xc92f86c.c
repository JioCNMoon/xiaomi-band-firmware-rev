// FUN_0c92f86c @ 0xc92f86c  (thumb)

int FUN_0c92f86c(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 extraout_d2;
  undefined8 in_d25;
  
  pbVar1 = pbRam2011afa8;
  uVar2 = 0x2011afa8;
  if (pbRam2011afa8 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2cce04d8,0x4d7);
    if ((uVar2 & 0x1fff) == 0) {
      FUN_0ca3dfe4(0x2cce04d8,0x289,0);
    }
    else {
      if ((iRam2011afb0 == 0) || (iRam2011afac == 0)) {
        FUN_0ca4ef40(3,0,0x2cce061c);
        return -0x19;
      }
      uVar2 = (uint)*pbVar1;
      if (uVar2 == 0x41) {
        return -0x19;
      }
    }
    iVar3 = 0;
    FUN_0ca3dfe4(0x2cce04d8,0x299);
    if (iVar3 != 0) {
      uRam2011afa4 = 1;
      iRam2011afb0 = 1;
      if (cRam2011afe8 != '\0') {
        FUN_0ca6c144(1,0x2011afb8,&UNK_0c92fc29,0);
      }
      if ((*(char *)(iVar3 + 0xa8) == '\x02') && (iRam2011afac == 1)) {
        FUN_0ca6c144(1,iVar3 + 0x18,0xc92f439,iVar3);
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2cce04d8,0x302);
    uVar4 = VectorWidenMultipyAccumulate(extraout_d2,in_d25,1);
    if (*(char *)(uVar2 * 0x80000 + 0xa8) != '\x02') {
      return uVar2 * 0x80000;
    }
    FUN_0ca4ef40((int)uVar4,4,0,0x2cce065c);
    iVar3 = iRam2011afa0;
    if (iRam2011afa0 != 0) {
      *(undefined1 *)(iRam2011afa0 + 0x12) = 1;
    }
    return iVar3;
  }
  if (cRam2011aff0 == '\0') {
    iVar3 = 0x3e9;
    do {
      FUN_0ca545cc(1000);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) goto LAB_0c92f8e6;
    } while (cRam2011aff0 == '\0');
  }
  cRam2011aff0 = '\0';
  iVar3 = (**(code **)(*(int *)(*(int *)(pbVar1 + 0x10) + 8) + 0x18))
                    (*(undefined4 *)(*(int *)(pbVar1 + 0x10) + 4),param_1,param_2);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cce05f8,iVar3);
  }
  if (cRam2011aff0 == '\0') {
    iVar3 = 0x3e9;
    do {
      FUN_0ca545cc(1000);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
LAB_0c92f8e6:
        FUN_0ca4ef40(3,0,0x2cce05dc);
        return param_2;
      }
    } while (cRam2011aff0 == '\0');
  }
  return param_2;
}


