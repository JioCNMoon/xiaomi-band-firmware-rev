// FUN_0ca376a4 @ 0xca376a4  (thumb)

void FUN_0ca376a4(int param_1,ushort *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((uRam200ee68c & 0x50000) == 0) {
    return;
  }
  uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
  if ((byte)param_2[1] < 0xa0) {
LAB_0ca37730:
    if (2 < uVar1) goto LAB_0ca376ce;
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb6e8,param_3,*(undefined4 *)(uVar1 * 4 + 0x2ce275c8));
      goto LAB_0ca376ce;
    }
    iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar4 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((iVar3 < 0) || (iVar2 = *(int *)(param_1 + 0xc), iVar2 < iVar3)) goto LAB_0ca376fc;
LAB_0ca37752:
    if ((((-1 < iVar4) && (iVar4 <= iVar2)) && (-1 < iVar3 - iVar4)) && (iVar3 - iVar4 <= iVar2))
    goto LAB_0ca376fc;
  }
  else {
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb6c0,param_3,uVar1);
      uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
      goto LAB_0ca37730;
    }
LAB_0ca376ce:
    iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar4 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar3) && (iVar2 = *(int *)(param_1 + 0xc), iVar3 <= iVar2)) goto LAB_0ca37752;
  }
  if ((int)(uRam200ee68c << 0xf) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb710,param_3,iVar3,iVar4);
  }
LAB_0ca376fc:
  iVar3 = FUN_0ca2e1a8(param_1,param_3);
  iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
  if ((iVar3 != iVar4) && ((int)(uRam200ee68c << 0xf) < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb758,param_3,iVar4,iVar3);
    return;
  }
  return;
}


