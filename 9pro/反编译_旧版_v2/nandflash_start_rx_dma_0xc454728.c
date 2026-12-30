// nandflash_start_rx_dma @ 0xc454728  (thumb)

undefined4 nandflash_start_rx_dma(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int iVar4;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  if ((param_3 & 0x8a0) == 0) {
    if ((param_3 & 0x4400) == 0) {
      if (unaff_r8 != 0xf) {
        iVar4 = -0x5c;
        goto LAB_0c45475e;
      }
      if (3 < *unaff_r5) {
        uVar3 = (uint)*(byte *)(unaff_r9 + 1);
        goto LAB_0c4547ba;
      }
    }
    else if (0xf < *unaff_r5) {
      if (unaff_r8 == 10) {
        uVar1 = *(ushort *)(param_4 + 0x18);
      }
      else {
        uVar1 = *(ushort *)(param_4 + 0x1a);
      }
      uVar3 = uVar1 / 10;
      unaff_r6[1] = 0;
      *unaff_r6 = uVar3;
      unaff_r6[2] = ((uint)uVar1 + uVar3 * 0xfff6 & 0xffff) * 100000;
      uVar3 = 0x10;
      goto LAB_0c45479e;
    }
  }
  else if (3 < *unaff_r5) {
    if ((param_3 & *(uint *)(param_4 + 0x14)) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
LAB_0c4547ba:
    *unaff_r6 = uVar3;
    uVar3 = 4;
LAB_0c45479e:
    *unaff_r5 = uVar3;
    return unaff_r4;
  }
  iVar4 = -0x16;
LAB_0c45475e:
  piVar2 = (int *)func_0x0c064120();
  *piVar2 = -iVar4;
  return 0xffffffff;
}


