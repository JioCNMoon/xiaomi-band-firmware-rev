// FUN_0c11e090 @ 0xc11e090  (thumb)

void FUN_0c11e090(int param_1,ushort *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  if ((uRam200c8568 & 0x50000) == 0) goto LAB_0c11e0fe;
  uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
  if ((byte)param_2[1] < 0xa0) {
LAB_0c11e128:
    if (2 < uVar1) goto LAB_0c11e0ba;
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28898,param_3,*(undefined4 *)(uVar1 * 4 + 0x2ccc005c));
      goto LAB_0c11e0ba;
    }
    iVar5 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar4 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar5) && (iVar2 = *(int *)(param_1 + 0xc), iVar5 <= iVar2)) goto LAB_0c11e14a;
  }
  else {
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28870,param_3,uVar1);
      uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
      goto LAB_0c11e128;
    }
LAB_0c11e0ba:
    iVar5 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar4 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar5) && (iVar2 = *(int *)(param_1 + 0xc), iVar5 <= iVar2)) {
LAB_0c11e14a:
      if ((((-1 < iVar4) && (iVar4 <= iVar2)) && (-1 < iVar5 - iVar4)) && (iVar5 - iVar4 <= iVar2))
      goto LAB_0c11e0e4;
    }
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb288c0,param_3,iVar5,iVar4);
    }
  }
LAB_0c11e0e4:
  iVar4 = FUN_0c114a68(param_1,param_3);
  iVar5 = (*(int *)param_2 << 0xc) >> 0x16;
  if ((iVar4 != iVar5) && ((int)(uRam200c8568 << 0xf) < 0)) {
    FUN_0c130d20(6,0x2cb28908,param_3,iVar5,iVar4);
  }
LAB_0c11e0fe:
  bVar3 = (byte)param_2[1] & 0xf0;
  if (((bVar3 != 0x80) && (bVar3 != 0x30)) && ((int)(uRam200c8568 << 1) < 0)) {
    FUN_0c130d20(6,0x2cb28958,param_3,(byte)param_2[1] >> 4);
    return;
  }
  return;
}


