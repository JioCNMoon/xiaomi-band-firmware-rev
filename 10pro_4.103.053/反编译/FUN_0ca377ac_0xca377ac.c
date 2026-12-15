// FUN_0ca377ac @ 0xca377ac  (thumb)

void FUN_0ca377ac(int param_1,ushort *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  if ((uRam200ee68c & 0x50000) == 0) goto LAB_0ca3781e;
  uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
  if ((byte)param_2[1] < 0xa0) {
LAB_0ca3784c:
    if (2 < uVar1) goto LAB_0ca377d6;
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb6e8,param_3,*(undefined4 *)(uVar1 * 4 + 0x2ce275c8));
      goto LAB_0ca377d6;
    }
    iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar5 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar3) && (iVar2 = *(int *)(param_1 + 0xc), iVar3 <= iVar2)) goto LAB_0ca3786e;
  }
  else {
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb6c0,param_3,uVar1);
      uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
      goto LAB_0ca3784c;
    }
LAB_0ca377d6:
    iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
    iVar5 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if ((-1 < iVar3) && (iVar2 = *(int *)(param_1 + 0xc), iVar3 <= iVar2)) {
LAB_0ca3786e:
      if ((((-1 < iVar5) && (iVar5 <= iVar2)) && (-1 < iVar3 - iVar5)) && (iVar3 - iVar5 <= iVar2))
      goto LAB_0ca37804;
    }
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb710,param_3,iVar3,iVar5);
    }
  }
LAB_0ca37804:
  iVar3 = FUN_0ca2e1a8(param_1,param_3);
  iVar5 = (*(int *)param_2 << 0xc) >> 0x16;
  if ((iVar3 != iVar5) && ((int)(uRam200ee68c << 0xf) < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb758,param_3,iVar5,iVar3);
  }
LAB_0ca3781e:
  bVar4 = (byte)param_2[1] & 0xf0;
  if (((bVar4 != 0x80) && (bVar4 != 0x30)) && ((int)(uRam200ee68c << 1) < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb7a8,param_3,(byte)param_2[1] >> 4);
    return;
  }
  return;
}


