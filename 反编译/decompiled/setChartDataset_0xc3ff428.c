/* setChartDataset @ 0xc3ff428 */

int setChartDataset(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  int *unaff_r4;
  char in_NG;
  char in_OV;
  undefined1 *puVar5;
  longlong lVar6;
  
  puVar1 = (undefined1 *)0x390;
  puVar2 = (undefined1 *)0x398;
  lVar6 = 8;
  puVar5 = param_4;
  while( true ) {
    *puVar5 = *puVar1;
    puVar5[1] = *puVar2;
    puVar5 = puVar5 + 2;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  *unaff_r4 = param_1;
  if (in_NG == in_OV) {
    func_0x0c135d60(10000,param_2,param_3,param_4 + param_1);
    uVar3 = *(ushort *)(iRam0c3ff46c + 4);
    iVar4 = func_0x0c2297f4(*unaff_r4);
    iVar4 = (uint)uVar3 - iVar4;
    if (iVar4 != 0) {
      iVar4 = -1;
    }
  }
  else {
    func_0x0c130d74(3,uRam0c3ff478,uRam0c3ff460,uRam0c3ff45c);
    iVar4 = -1;
  }
  return iVar4;
}

