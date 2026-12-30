// FUN_0c11df98 @ 0xc11df98  (thumb)

void FUN_0c11df98(int param_1,ushort *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((uRam200c8568 & 0x50000) == 0) {
    return;
  }
  uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
  if ((byte)param_2[1] < 0xa0) {
LAB_0c11e01c:
    if (2 < uVar1) goto LAB_0c11dfc2;
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28898,param_3,*(undefined4 *)(uVar1 * 4 + 0x2ccc005c));
      goto LAB_0c11dfc2;
    }
    iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar3 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((iVar4 < 0) || (iVar2 = *(int *)(param_1 + 0xc), iVar2 < iVar4)) goto LAB_0c11dfec;
LAB_0c11e03e:
    if ((((-1 < iVar3) && (iVar3 <= iVar2)) && (-1 < iVar4 - iVar3)) && (iVar4 - iVar3 <= iVar2))
    goto LAB_0c11dfec;
  }
  else {
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28870,param_3,uVar1);
      uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
      goto LAB_0c11e01c;
    }
LAB_0c11dfc2:
    iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar3 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar4) && (iVar2 = *(int *)(param_1 + 0xc), iVar4 <= iVar2)) goto LAB_0c11e03e;
  }
  if ((int)(uRam200c8568 << 0xf) < 0) {
    FUN_0c130d20(6,0x2cb288c0,param_3,iVar4,iVar3);
  }
LAB_0c11dfec:
  iVar3 = FUN_0c114a68(param_1,param_3);
  iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
  if ((iVar3 != iVar4) && ((int)(uRam200c8568 << 0xf) < 0)) {
    FUN_0c130d20(6,0x2cb28908,param_3,iVar4,iVar3);
    return;
  }
  return;
}


