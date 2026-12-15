// FUN_0cb53228 @ 0xcb53228  (thumb)

undefined4 FUN_0cb53228(short *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  undefined4 uStack_14;
  
  iVar3 = (int)*param_1 * (int)*param_1;
  if (((iVar3 == 0x40000000) ||
      (iVar3 = (int)param_1[1] * (int)param_1[1] + iVar3, 0x3fffffff < iVar3)) ||
     (iVar3 = (int)param_1[2] * (int)param_1[2] + iVar3, 0x3fffffff < iVar3)) {
    uVar2 = 0;
  }
  else {
    uStack_14 = param_2;
    uVar1 = FUN_0cb58104(iVar3);
    *param_2 = uVar1;
    iVar3 = FUN_0cb58138(iVar3,(int)&uStack_14 + 2);
    psVar4 = param_1 + -1;
    do {
      psVar4 = psVar4 + 1;
      sVar5 = (short)((int)*psVar4 *
                      (int)(short)(iVar3 >> ((int)(short)(0x10 - uStack_14._2_2_) & 0xffU)) +
                      (1 << ((int)(short)(uStack_14._2_2_ + 3) - 1U & 0xff)) >>
                     ((int)(short)(uStack_14._2_2_ + 3) & 0xffU));
      if (0x7ff < sVar5) {
        sVar5 = 0x800;
      }
      if (sVar5 < -0x800) {
        sVar5 = -0x800;
      }
      *psVar4 = sVar5;
    } while (psVar4 != param_1 + 2);
    uVar2 = 1;
  }
  return uVar2;
}


