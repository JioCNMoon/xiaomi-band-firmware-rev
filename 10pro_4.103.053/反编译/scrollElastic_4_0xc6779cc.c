// scrollElastic_4 @ 0xc6779cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c677658) */
/* WARNING: Removing unreachable block (ram,0x0c677668) */
/* WARNING: Removing unreachable block (ram,0x0c677804) */
/* WARNING: Removing unreachable block (ram,0x0c67766e) */
/* WARNING: Removing unreachable block (ram,0x0c67783a) */
/* WARNING: Removing unreachable block (ram,0x0c677674) */
/* WARNING: Removing unreachable block (ram,0x0c6777d0) */
/* WARNING: Removing unreachable block (ram,0x0c6776ac) */
/* WARNING: Removing unreachable block (ram,0x0c6776ba) */
/* WARNING: Removing unreachable block (ram,0x0c6777da) */
/* WARNING: Removing unreachable block (ram,0x0c6776c0) */
/* WARNING: Removing unreachable block (ram,0x0c6777b6) */

void scrollElastic_4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdccef0;
    FUN_0ca4ef40(3,0,0x2cc5d9dc,0x2cc5eb3c);
    return;
  }
  if (iRam20107c00 == 0) {
    return;
  }
  iVar7 = FUN_0c67bca4();
  if (iVar7 == 0) {
    return;
  }
  func_0x0c5972e8(param_1);
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  uVar5 = FUN_0ca41974(0x2cc5d990);
  uStack_28 = 0;
  uVar5 = FUN_0c5f96d8(param_1,uVar5,0,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
  FUN_0c5f9860(uVar5,uStack_1c);
  func_0x0c596670(uVar5,0x38);
  func_0x0c596f60(uVar5,0,0);
  if (param_2 == 0) {
    uStack_28 = 0x2cdcced8;
    FUN_0ca4ef40(3,0,0x2cc5d9a8,0x2cc5eb3c);
    return;
  }
  iVar7 = FUN_0c673f38(param_1);
  func_0x0c596248(iVar7,0x144,0x180);
  func_0x0c596f00(iVar7,0x18,0);
  func_0x0c596128(iVar7,1);
  func_0x0c595d68(iVar7,2,0);
  func_0x0c597290(iVar7,2,0,0x40);
  if ((iRam20107c00 == 0) || (iVar6 = FUN_0c67bca4(), iVar6 == 0)) {
    uStack_28 = 0x2cdccec4;
    FUN_0ca4ef40(3,0,0x2cc5d9c4,0x2cc5eb3c);
LAB_0c67792e:
    cVar8 = *(char *)(param_2 + 0x10);
    if (cVar8 != '\0') goto LAB_0c677932;
  }
  else {
    iVar6 = FUN_0c67bc14();
    if (iVar6 != 1) goto LAB_0c67792e;
    cVar8 = *(char *)(param_2 + 0x10);
LAB_0c677932:
    FUN_0c677638(iVar7,0,cVar8);
  }
  if ((iRam20107c00 == 0) || (iVar6 = FUN_0c67bca4(), iVar6 == 0)) {
    uStack_28 = 0x2cdcceac;
    FUN_0ca4ef40(3,0,0x2cc5d9c4,0x2cc5eb3c);
LAB_0c6779a4:
    cVar8 = *(char *)(param_2 + 0x11);
    if (cVar8 == '\0') goto LAB_0c677956;
  }
  else {
    iVar6 = FUN_0c67bc2c();
    if (iVar6 != 1) goto LAB_0c6779a4;
    cVar8 = *(char *)(param_2 + 0x11);
  }
  FUN_0c677638(iVar7,1,cVar8);
LAB_0c677956:
  bVar9 = *(byte *)(param_2 + 0x12);
  if (0xfd < (byte)(bVar9 - 1)) {
    return;
  }
  uStack_1c = uStack_14;
  uStack_20 = uStack_18;
  if (iVar7 != 0) {
    uVar5 = FUN_0ca41974(0x2cc5d974);
    if ((byte)(bVar9 - 1) < 0xfe) {
      if (bVar9 < 10) {
        uVar4 = FUN_0ca41974(0x2cc5d93c);
      }
      else if (bVar9 < 0x15) {
        uVar4 = 0x2ccef414;
      }
      else {
        uVar4 = FUN_0ca41974(0x2cc5d94c);
      }
    }
    else {
      bVar9 = 0;
      uVar4 = 0x2ccef414;
    }
    uVar1 = FUN_0c673f38(iVar7);
    func_0x0c597180(uVar1,0xc,0);
    func_0x0c596128(uVar1,0);
    func_0x0c595d68(uVar1,0,2);
    uVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar2,0x2cc5d8c0);
    uVar1 = FUN_0c673f38(uVar1);
    func_0x0c596f00(uVar1,0xffffffff,0);
    func_0x0c596128(uVar1,1);
    func_0x0c595d68(uVar1,0,0,2);
    uVar2 = FUN_0c909348(0x2011a100);
    uStack_30 = FUN_0c909348(0x20119f8c);
    uVar2 = FUN_0c673a48(uVar1,5,bVar9,uVar2);
    func_0x0c596288(uVar2,0xda,0);
    uVar3 = FUN_0c909348(0x20119f44);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xff2a43);
    FUN_0c5f657c(uVar2,uVar3,uStack_24,uVar4);
    iVar6 = FUN_0c89d658(uVar1);
    func_0x0c596288(iVar6,0xda,0);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar6,uVar4,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x660000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x6666);
    func_0x0c5966a0(iVar6,uStack_28,0);
    func_0x0c595c20(iVar6,uVar5);
    func_0x0c596ca0(iVar6,3);
    uStack_14 = uStack_20;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    iStack_2c = iVar6;
    func_0x0c596120(uRam20116bd0,&uStack_30,0);
    func_0x0c5974f0(iVar6);
    iStack_3c = 0;
    uVar5 = func_0x0c596100(iVar6,0,0x5a);
    iVar7 = *(int *)(iVar6 + 0x34);
    cVar8 = *(char *)(iVar7 + iStack_3c);
    uStack_30 = uVar5;
    while( true ) {
      if (cVar8 == '\0') {
        *(byte *)(iVar6 + 0x70) = *(byte *)(iVar6 + 0x70) | 1;
        iVar7 = FUN_0c89d134(iVar6);
        if (iVar7 != 0) {
          func_0x0c597698(uRam20116bd0,iVar7,0);
        }
        return;
      }
      func_0x0c596090(iVar7,&uStack_38,&uStack_34,&iStack_3c);
      func_0x0c596f18(uVar5,&uStack_30,uStack_38,uStack_34);
      if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
      iVar7 = *(int *)(iVar6 + 0x34);
      cVar8 = *(char *)(iVar7 + iStack_3c);
    }
    func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14,0x2ccc2cdc);
    *(byte *)(iVar6 + 0x70) = *(byte *)(iVar6 + 0x70) & 0xfe;
    return;
  }
  uStack_30 = 0x2cdcce94;
  FUN_0ca4ef40(4,0,0x2cc5d8f4,0x2cc5eb3c);
  return;
}


