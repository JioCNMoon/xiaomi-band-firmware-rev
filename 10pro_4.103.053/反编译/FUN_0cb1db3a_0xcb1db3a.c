// FUN_0cb1db3a @ 0xcb1db3a  (thumb)

int FUN_0cb1db3a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar3 = (uint)*(byte *)(param_1 + iVar2);
    if ((uVar3 - 0x30 & 0xff) < 10) {
      iVar4 = uVar3 - 0x30;
    }
    else if ((uVar3 - 0x61 & 0xff) < 0x1a) {
      iVar4 = uVar3 - 0x57;
    }
    else if ((uVar3 - 0x41 & 0xff) < 0x1a) {
      iVar4 = uVar3 - 0x37;
    }
    else {
      iVar4 = 0;
    }
    iVar1 = iVar4 + iVar1 * 0x24;
  }
  return iVar1;
}


