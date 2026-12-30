// FUN_0c288110 @ 0xc288110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c288186) */

int FUN_0c288110(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  byte *unaff_r4;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r7;
  byte *pbVar7;
  
  iVar6 = 0x7fffffff / param_1;
  unaff_r7[1] = (int)(char)(-1 - (char)param_1 * (char)iVar6);
  bVar2 = false;
  iVar5 = 0;
  *unaff_r7 = unaff_r4;
  do {
    pbVar7 = unaff_r4 + 1;
    bVar1 = *unaff_r4;
    uVar4 = bVar1 - 9 & 0xff;
    if (0x17 < uVar4) {
      if ('\0' < (char)bVar1) goto LAB_0c288140;
LAB_0c288172:
      pbVar7 = (byte *)*unaff_r7;
      param_2 = unaff_r4;
      goto LAB_0c288174;
    }
    if (-1 < (-0x80001c >> uVar4) << 0x1f) goto LAB_0c288172;
LAB_0c288140:
    iVar3 = (int)*(char *)(bVar1 + 0x2ccf9c58);
    if ((iVar3 < 0) || (param_1 <= iVar3)) goto LAB_0c288172;
    if ((iVar5 != iVar6 && iVar6 <= iVar5) || ((iVar5 == iVar6 && ((int)unaff_r7[1] < iVar3)))) {
      bVar2 = true;
    }
    else {
      iVar5 = iVar5 * param_1 + iVar3;
    }
    unaff_r4 = pbVar7;
  } while (param_2 != pbVar7);
  pbVar7 = (byte *)*unaff_r7;
LAB_0c288174:
  if (bVar2) {
    iVar5 = 0x7fffffff;
  }
  if (pbVar7 == param_2) {
    return 0;
  }
  *param_3 = param_2;
  return iVar5;
}


