// wdt_feed @ 0xc1e3102  (thumb)

void wdt_feed(int param_1,uint param_2,int param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  while( true ) {
    iVar3 = param_4 * 2;
    param_4 = param_4 + 1;
    param_3 = (int)(short)((short)param_3 + *(short *)(unaff_r5 + iVar3));
    if ((param_1 < param_3) || (unaff_r6 = param_4 & 0xffff, param_2 <= unaff_r6)) break;
    unaff_r5 = *(int *)(unaff_r4 + 0x30);
  }
  sVar5 = func_0x0c1bbd02();
  sVar1 = *(short *)(unaff_r4 + 0x16);
  sVar2 = *(short *)(unaff_r7 + 0x3e);
  sVar6 = func_0x0c1ba18c();
  sVar7 = 0;
  uVar4 = 0;
  do {
    uVar8 = uVar4;
    if ((uint)*(ushort *)(unaff_r4 + 0x26) <= (uVar8 & 0xffff)) break;
    sVar7 = sVar7 + *(short *)(*(int *)(unaff_r4 + 0x2c) + uVar8 * 2);
    uVar4 = uVar8 + 1;
  } while (sVar7 <= (short)(((sVar2 - sVar1) + sVar5) - sVar6));
  if ((*(ushort *)(unaff_r4 + 0x34) != unaff_r6) ||
     ((uint)*(ushort *)(unaff_r4 + 0x36) != (uVar8 & 0xffff))) {
    *(short *)(unaff_r4 + 0x34) = (short)unaff_r6;
    *(short *)(unaff_r4 + 0x36) = (short)uVar8;
    func_0x0c1bb38a();
  }
  return;
}


