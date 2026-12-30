// FUN_0c024790 @ 0xc024790  (thumb)

int FUN_0c024790(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = fRBzc(param_2,param_3);
  if (iVar4 == 0) {
    if (cRam200b27c7 == '\0') {
      cRam200b27c7 = '\x01';
      uRam200b27d0 = 0xff;
      uRam200b27cc = 0xff;
      uRam200b27d1 = 0xff;
      uRam200b27cd = 0xff;
      uRam200b27d2 = 0xff;
      uRam200b27ce = 0xff;
      uRam200b27d3 = 0xff;
      uRam200b27cf = 0xff;
    }
    bVar2 = *(byte *)(param_1 + 0x200b27f8);
    *(byte *)(param_1 + 0x200b27f8) = (byte)(1 << *(sbyte *)(param_2 + 6)) | bVar2;
    if (bVar2 == 0) {
      uVar3 = *(undefined1 *)(param_1 * 2 + 0x200b05b4);
      FUN_0c0224ec(uVar3);
      uVar1 = *(undefined1 *)(param_1 * 2 + 0x200b05b5);
      FUN_0c0224ec(uVar1);
      FUN_0c022720(uVar3);
      FUN_0c022720(uVar1);
    }
    eJC(param_1,param_3,0);
  }
  return iVar4;
}


