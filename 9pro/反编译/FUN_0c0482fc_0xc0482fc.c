//  @ 0xc0482fc  (thumb)

int FUN_0c0482fc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c069dfc(iVar9);
    if (-1 < iVar2) {
      *(byte *)(iVar9 + 0x10) =
           (byte)(1 << ((iVar8 + -0x200b3c98 >> 3) * 0x3e0f83e1 & 0xffU)) | *(byte *)(iVar9 + 0x10);
      alipay_report_disconnect_event((undefined4 *)(iVar8 + 0x68));
      func_0x0c481d2c(0x200b0d18,1,iVar8 + 8);
      func_0x0c46a920();
      puVar1 = (undefined4 *)0x0;
      puVar5 = puRam200b39d8;
      do {
        puVar7 = puVar5;
        puVar3 = puVar1;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c048368;
        puVar5 = (undefined4 *)*puVar7;
        puVar1 = puVar7;
      } while ((undefined4 *)(iVar8 + 0x68) != puVar7);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar5;
        puVar5 = puRam200b39d8;
      }
      puRam200b39d8 = puVar5;
      *puVar7 = 0;
LAB_0c048368:
      uVar6 = *(byte *)(iVar8 + 0x82) - 1;
      if (uVar6 < 0x20) goto LAB_0c04837c;
      uVar4 = 0x4a;
      while( true ) {
        uVar6 = 0;
        func_0x0c064b8a(0x2c5dad8e,uVar4);
LAB_0c04837c:
        uVar6 = 1 << (uVar6 & 0xff);
        if (((uVar6 & uRam200b3998) != 0) && ((uVar6 & uRam200b3994) == 0)) break;
        uVar4 = 0x53;
      }
      uRam200b3998 = uRam200b3998 & ~uVar6;
      uRam200b3994 = uVar6 | uRam200b3994;
      func_0x0c2f76e4();
      func_0x0c069d9c(iVar8 + 0x2c);
      FUN_0c03bfe0(iVar8 + 0x3c);
      FUN_0c03bfe0(iVar8 + 0x48);
      func_0x0c069e8c(iVar9);
    }
  }
  return iVar2;
}


