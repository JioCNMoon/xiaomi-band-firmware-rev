// w11xx_agc_enable @ 0xc00d084  (thumb)

void w11xx_agc_enable(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iStack_10;
  uint uStack_c;
  
  iVar5 = 0;
  puVar3 = (undefined1 *)0x200e4594;
  iStack_10 = 0;
  uStack_c = 0;
  puVar6 = (undefined1 *)0x200e4594;
  do {
    iVar5 = iVar5 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x380);
  iVar5 = 0x14;
  uRam200e4594 = 1;
  uRam200e4908 = 0x14;
  uRam200e490c = 0;
  do {
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + 0x2c;
    *puVar3 = 0;
  } while (iVar5 != 0);
  iRam200e4914 = func_0x0c00e640(0x20084570);
  uVar7 = 0;
  if (iRam200e4914 != 0) goto LAB_0c00d0d8;
  func_0x0c009598(0x11,0x200843fc);
  uVar2 = 0x161;
  uVar4 = 0x2008441d;
  uVar1 = 0x20084433;
  while( true ) {
    func_0x0c00e620(uVar1,uVar2,uVar4);
LAB_0c00d0d8:
    func_0x0c00e688(&iStack_10,&uStack_c);
    for (; uVar7 < uStack_c; uVar7 = uVar7 + 1) {
      FUN_0c001ca6(0,(int)*(short *)(iStack_10 + uVar7 * 2),1,iStack_10,param_1,param_2);
    }
    FUN_0c001ca6(0,0x22,1,uStack_c,param_1,param_2);
    FUN_0c001ca6(0,0x23,1);
    param_1 = 0x200e4574;
    iVar5 = FUN_0c001a10(0,0x200e4584,0x200e457c,0x200e458c);
    if (iVar5 == 0) break;
    func_0x0c009598(0x12,0x2008445e,0x2008444c,iVar5);
    uVar2 = 0x9f7;
    uVar4 = 0x2008447b;
    uVar1 = 0x2008444c;
  }
  return;
}


