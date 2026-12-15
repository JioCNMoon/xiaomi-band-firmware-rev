// FUN_0ca60a48 @ 0xca60a48  (thumb)

void FUN_0ca60a48(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    if ((int)(param_3 << 0x14) < 0) {
      *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xbf | 0x80;
    }
    else if ((param_3 & 0x22000) != 0) {
      *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0x3f;
    }
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      do {
        FUN_0ca58100(*(undefined4 *)(param_1 + 0x88),iVar1,param_1 + 0x94,param_1 + 0x98);
        iVar1 = *(int *)(param_1 + 0x94);
      } while (iVar1 != 0);
    }
    return;
  }
  FUN_0ca3dfe4(0x2ccfe688,0x177,0,param_4,param_4);
  FUN_0ca5e968(0);
  *(undefined4 *)(unaff_r5 + 4) = 0;
  return;
}


