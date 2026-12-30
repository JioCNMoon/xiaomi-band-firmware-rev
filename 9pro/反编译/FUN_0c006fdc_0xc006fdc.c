// FUN_0c006fdc @ 0xc006fdc  (thumb)

int FUN_0c006fdc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 9) != '\0') {
    BreamLtoData_Init(0x10,0x2008084c);
    func_0x0c00b744(0x20080861,0x78c,0x20080817);
    param_1 = extraout_r1;
  }
  uVar6 = 0x20082a44;
  iVar5 = FUN_0c006a90(param_1,0x20082a44,0x20082a44,param_4,3,0x20082a44,0x20082a44);
  uVar3 = uRam200808e3;
  if (iVar5 == 0) {
    if (cRam20082d48 == '\0') {
      cRam20082d48 = '\x01';
      uRam20082d3c = 0xff;
      uRam20082d40 = 0xff;
      uRam20082d3d = 0xff;
      uRam20082d41 = 0xff;
      uRam20082d3e = 0xff;
      uRam20082d42 = 0xff;
      uRam20082d3f = 0xff;
      uRam20082d43 = 0xff;
    }
    bVar2 = (byte)(1 << *(sbyte *)(param_1 + 6)) | bRam20082d17;
    bVar1 = bRam20082d17 == 0;
    bRam20082d17 = bVar2;
    if (bVar1) {
      FUN_0c004a7c(uRam200808e3);
      uVar4 = uRam200808e4;
      FUN_0c004a7c(uRam200808e4);
      FUN_0c004ca8(uVar3);
      FUN_0c004ca8(uVar4);
    }
    FUN_0c0065f0(3,uVar6,0);
  }
  return iVar5;
}


