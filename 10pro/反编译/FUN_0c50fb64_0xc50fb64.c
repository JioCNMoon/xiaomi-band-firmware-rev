// FUN_0c50fb64 @ 0xc50fb64  (thumb)

void FUN_0c50fb64(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uStack00000000;
  
  iVar3 = iRam201178f4;
  bVar1 = *param_3;
  unaff_r4[8] = 0x1c059859;
  iVar4 = iVar3 + (uint)bVar1 * 0x14;
  cVar2 = *(char *)(iVar4 + 0x10);
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = &UNK_0c5cfd81;
  if (cVar2 == '\0') {
    iRam201177ec = (uint)*(byte *)(iVar4 + 0x11) * (uint)*(ushort *)(iVar4 + 0xe) * 200 +
                   *(int *)(iVar4 + 0x14);
  }
  else {
    iRam201177ec = (uint)*(ushort *)(iVar4 + 0xe) * 1000;
  }
  unaff_r4[0xc] = iRam201177ec;
  uStack00000000 = (uint)*(ushort *)(iVar3 + (uint)bVar1 * 0x14 + 0xe);
  FUN_0c130d20(6,0x2cbc3154,0x2cbc2fe4,0x2cd2c960);
  unaff_r4[9] = 0;
  unaff_r4[10] = 0x80000000;
  unaff_r4[0xb] = 0x78;
  func_0x0c4c7ce0(0x2011782c);
  uRam200d86b0 = 0;
  if (iRam20117894 != 0) {
    func_0x0c4c8960(iRam20117894,1);
  }
  if (iRam201178e8 != 0) {
    func_0x0c4c8960(iRam201178e8,1);
  }
  if (iRam201178e4 != 0) {
    func_0x0c4c91b0(iRam201178e4,1);
  }
  func_0x0c4c9188(uRam201178ec,5,0,0xffffffba);
  if (((iRam201178e4 != 0) && (iRam201178e8 != 0)) && (iRam201178e0 != 0)) {
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c9188(iRam201178e8,4,0x10,0xffffffda);
      func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffd7);
      func_0x0c4c9188(iRam201178e4,4,0x10,0xffffffda);
    }
    else {
      func_0x0c4c9188(iRam201178e4,6,0xfffffff0,0xffffffda);
      func_0x0c4c9188(iRam201178e8,6,0xfffffff0,0xffffffda);
      func_0x0c4c9188(iRam201178e0,4,0x10,0xffffffd7);
    }
  }
  if (iRam20117888 == 0) {
    return;
  }
  if (iRam20117884 == 0) {
    return;
  }
  func_0x0c4c8e30(iRam20117888,0xff,0);
  func_0x0c4c8960(iRam20117888,2);
  func_0x0c4c8e30(iRam20117884,0x66,0);
  func_0x0c4c91b0(iRam20117884,2);
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    if (bRam201177f8 == 0) goto FUN_0c50fa74;
  }
  else {
    func_0x0c4c8e30(iRam20117888,0x66,0);
    func_0x0c4c91b0(iRam20117888,2);
  }
  func_0x0c4c8e30(iRam20117884,0xff,0);
  func_0x0c4c8960(iRam20117884,2);
FUN_0c50fa74:
  if (iRam20117890 != 0) {
    func_0x0c4c8960(iRam20117890,1);
  }
  return;
}


