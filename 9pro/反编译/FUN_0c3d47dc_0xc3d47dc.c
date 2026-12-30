// FUN_0c3d47dc @ 0xc3d47dc  (thumb)

void FUN_0c3d47dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uRam200d6c0c = (uint)*(byte *)(iVar3 + 0xc);
  uRam200d6c14 = (uint)*(byte *)(iVar3 + 0xe);
  uRam200d6c10 = (uint)*(byte *)(iVar3 + 0xd);
  uRam200d6c18 = (uint)*(byte *)(iVar3 + 0xf);
  if (uRam200d6c18 < 7) {
    if (uRam200d6c0c == 0) {
      uRam200d6c18 = 6;
    }
  }
  else {
    uRam200d6c18 = 6;
  }
  uVar2 = *(ushort *)(param_2 + 0x18) & 0xfff8;
  uVar1 = uRam200d6c14;
  uVar4 = uRam200d6c18;
  if (uVar2 != 0x2218) {
    if (uVar2 < 0x2219) {
      uVar1 = uRam200d6c0c;
      if ((uVar2 != 0x2208) && (uVar1 = uRam200d6c18, uVar2 != 0x2210)) {
        return;
      }
    }
    else {
      uVar1 = uRam200d6c10;
      uVar4 = 0x2220;
      if (uVar2 != 0x2220) {
        return;
      }
    }
  }
  FUN_0c3d469c(param_2,uVar1,0,uVar4,param_4);
  FUN_0c3d2d40();
  return;
}


