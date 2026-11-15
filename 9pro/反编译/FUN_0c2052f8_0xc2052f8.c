//  @ 0xc2052f8  (thumb)

void FUN_0c2052f8(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = iRam200ca4e8;
  uVar4 = *(byte *)(param_1 + 8) & 0x7f;
  if (uVar4 - 9 < 3) {
    if (iRam200ca4e8 == 0) {
      func_0x0c06b0e8(3,0x2c6939a4,0x2c63be27,0x2c694697);
    }
    else if ((uVar4 == 10) &&
            (iVar2 = func_0x0c1bbcc8(iRam200ca4e8),
            (short)((short)iVar2 + (short)(iVar2 / 0x150) * -0x150) == 0)) {
      uVar1 = *(ushort *)(iVar5 + 0x50);
      iVar2 = (int)(short)uVar1;
      if (iVar2 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      func_0x0c1bea14(iVar5,uVar3);
      iVar5 = iVar2;
      func_0x0c06b0e8(6,0x2c6939c2,0x2c63be27,0x2c694697,iVar2);
      if (((short)uRam200ca4f0 != iVar2) && (uVar1 < 2)) {
        func_0x0c06b0e8(6,0x2c6939db,0x2c63be27,0x2c694697,iVar5);
        uRam200ca4f0 = uVar1;
        FUN_0c20529c(iVar2 == 1);
      }
    }
  }
  return;
}


