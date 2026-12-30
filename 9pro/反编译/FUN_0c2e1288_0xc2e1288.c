// FUN_0c2e1288 @ 0xc2e1288  (thumb)

void FUN_0c2e1288(undefined4 param_1,undefined4 param_2,ushort *param_3,short param_4)

{
  char cVar1;
  undefined1 uVar2;
  char *unaff_r4;
  
  cVar1 = *unaff_r4;
  *param_3 = param_4 + 1U;
  if (cVar1 == '\0') {
    if ((ushort)(param_4 + 1U) < 10) goto LAB_0c2e12ba;
    *(byte *)(iRam200d0b40 + 0x14) = *(byte *)(iRam200d0b40 + 0x14) | 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    *(byte *)(iRam200d0b40 + 0x14) = *(byte *)(iRam200d0b40 + 0x14) | 1;
  }
  FUN_0c2dd6f0(10,uVar2);
  FUN_0c2dd6ca(8);
  FUN_0c06b0e8(6,0x2c6e6232,0x2c6e6851,0x2c6e8839);
LAB_0c2e12ba:
  if ((cRam200d0b3a != '\0') && (cRam200d0b3b != '\0')) {
    *unaff_r4 = '\x01';
  }
  return;
}


