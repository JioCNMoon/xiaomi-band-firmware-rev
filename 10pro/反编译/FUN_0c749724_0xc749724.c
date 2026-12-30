// FUN_0c749724 @ 0xc749724  (thumb)

undefined4
FUN_0c749724(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  
  FUN_0c72a26c(0x18,0x2cd9f9f8);
  iVar1 = FUN_0c74ae78();
  if (iVar1 != param_2) {
    FUN_0c72a308(0x18,0x2cd9f9f8);
    return 0xd6;
  }
  iVar2 = unaff_r4 + (param_6 >> 0x18);
  iVar1 = iVar1 - (param_6 >> 0x18);
  if (*(short *)(iVar2 + 1) == 0) {
    uVar3 = *(uint *)(iVar2 + 4);
    *(uint *)(param_4 + 4) =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  }
  if (param_1 == 0x1124) {
    uVar4 = FUN_0c749120(iVar1,iVar2,param_4);
  }
  else if (param_1 == 0x1200) {
    uVar4 = FUN_0c749464(iVar1,iVar2,param_4);
  }
  else if (param_1 == 0x1101) {
    uVar4 = FUN_0c749088(iVar1,iVar2,param_4);
  }
  else if (param_1 - 0x1801U < 0xfe) {
    *(short *)(param_4 + 8) = (short)param_1;
    uVar4 = FUN_0c749660(iVar1,iVar2,param_4);
  }
  else {
    uVar4 = 0xe3;
  }
  FUN_0c72a308(0x18,0x2cd9f9f8);
  return uVar4;
}


