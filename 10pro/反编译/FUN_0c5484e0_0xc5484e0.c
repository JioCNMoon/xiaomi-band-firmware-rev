// FUN_0c5484e0 @ 0xc5484e0  (thumb)

int FUN_0c5484e0(int param_1)

{
  int iVar1;
  short sVar2;
  float fVar3;
  undefined8 uVar4;
  
  if (*(short *)(param_1 + 0x17c) == 0) {
    iVar1 = (int)*(short *)(param_1 + 0xca);
  }
  else {
    iVar1 = (int)*(short *)(param_1 + 0x182);
    if ((int)*(short *)(param_1 + 0x184) <= (int)*(short *)(param_1 + 0x182)) {
      iVar1 = (int)*(short *)(param_1 + 0x184);
    }
  }
  if ((iRam20119f0c != 0) && (*(char *)(iRam20119f0c + 8) == '\0')) {
    return iVar1;
  }
  fVar3 = ((float)(longlong)iVar1 * 9.0) / 5.0 + 32.0;
  uVar4 = FUN_0c67ddfc(fVar3);
  if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
    fusion_center_subscribe_all();
    sVar2 = FUN_0c67e40c();
    return (int)sVar2;
  }
  FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  sVar2 = FUN_0c67e40c();
  return (int)sVar2;
}


