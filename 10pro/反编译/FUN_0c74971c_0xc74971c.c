// FUN_0c74971c @ 0xc74971c  (thumb)

undefined4 FUN_0c74971c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bStack_19;
  
  FUN_0c72a26c(0x18,0x2cd9f9f8);
  iVar1 = FUN_0c74ae78(param_3,&bStack_19,1);
  if (iVar1 != param_2) {
    FUN_0c72a308(0x18,0x2cd9f9f8);
    return 0xd6;
  }
  param_3 = param_3 + (uint)bStack_19;
  iVar1 = iVar1 - (uint)bStack_19;
  if (*(short *)(param_3 + 1) == 0) {
    uVar2 = *(uint *)(param_3 + 4);
    *(uint *)(param_4 + 4) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  }
  if (param_1 == 0x1124) {
    uVar3 = FUN_0c749120(iVar1,param_3,param_4);
  }
  else if (param_1 == 0x1200) {
    uVar3 = FUN_0c749464(iVar1,param_3,param_4);
  }
  else if (param_1 == 0x1101) {
    uVar3 = FUN_0c749088(iVar1,param_3,param_4);
  }
  else if (param_1 - 0x1801U < 0xfe) {
    *(short *)(param_4 + 8) = (short)param_1;
    uVar3 = FUN_0c749660(iVar1,param_3,param_4);
  }
  else {
    uVar3 = 0xe3;
  }
  FUN_0c72a308(0x18,0x2cd9f9f8);
  return uVar3;
}


