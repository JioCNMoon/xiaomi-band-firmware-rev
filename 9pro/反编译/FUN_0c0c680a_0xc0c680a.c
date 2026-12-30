// FUN_0c0c680a @ 0xc0c680a  (thumb)

int FUN_0c0c680a(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 0x10000) {
    iVar2 = param_1 + 0x206;
    if (param_2 >> 8 == 0) {
      iVar3 = iVar2;
      if (*(short *)(param_1 + 6 + param_2 * 2) != 0) {
        iVar3 = 0;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 6 + (param_2 >> 8) * 2);
      iVar3 = ((uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xfffffff8) + iVar2;
      if (iVar2 == iVar3) {
        iVar3 = 0;
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


