// FUN_0c006d14 @ 0xc006d14  (thumb)

int FUN_0c006d14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = FUN_0c006a90(param_2,param_3,param_3,param_4,param_1,param_3,param_3);
  if (iVar4 == 0) {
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
    bVar2 = *(byte *)(param_1 + 0x20082d14);
    *(byte *)(param_1 + 0x20082d14) = (byte)(1 << *(sbyte *)(param_2 + 6)) | bVar2;
    if (bVar2 == 0) {
      uVar3 = *(undefined1 *)(param_1 * 2 + 0x200808dd);
      FUN_0c004a7c(uVar3);
      uVar1 = *(undefined1 *)(param_1 * 2 + 0x200808de);
      FUN_0c004a7c(uVar1);
      FUN_0c004ca8(uVar3);
      FUN_0c004ca8(uVar1);
    }
    FUN_0c0065f0(param_1,param_3,0);
  }
  return iVar4;
}


