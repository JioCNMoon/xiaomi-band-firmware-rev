// FUN_0c44db38 @ 0xc44db38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44db38(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_38;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  *(undefined4 *)(iRam201101ac + 4) = uVar1;
  func_0x0c4c8628(uVar1,0xf0,4);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x70000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x8afa);
  func_0x0c4c8cb8(uVar1,uStack_38,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c9188(uVar1,2,0,0xb4);
  uVar1 = func_0x0c4c81e0(param_1,0);
  *(undefined4 *)(iRam201101ac + 8) = uVar1;
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c80a0(uVar1,0x12,0);
  func_0x0c4c93c0(uVar1,0x60,0);
  func_0x0c4c84c8(uVar1,0xc);
  piVar2 = (int *)func_0x0c4c9050(0x200d093c);
  if (piVar2 == (int *)0x0) {
    iVar8 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    iVar8 = 0;
    do {
      iVar3 = FUN_0c44d864(uVar1,piVar2);
      iVar4 = func_0x0c4c8100();
      iVar5 = func_0x0c4c79b0(iVar3);
      func_0x0c4c7c08(iVar3,0xa8 - iVar4 / 2,iVar8);
      func_0x0c4c8090(iVar3);
      if (*piVar2 == param_2) {
        iVar9 = iVar3;
      }
      iVar8 = iVar8 + iVar5 + 0x10;
      piVar2 = (int *)func_0x0c4c8810(0x200d093c,piVar2);
    } while (piVar2 != (int *)0x0);
  }
  uVar6 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar6,0x130,0xc1);
  func_0x0c4c8cb8(uVar6,0x2a2a2a,0);
  func_0x0c4c8500(uVar6,0x21,0);
  func_0x0c4c8770(uVar6,2,0);
  func_0x0c4c7b10(uVar6,0x404040,0);
  func_0x0c4c83f0(uVar6,&UNK_0c50e2f5,7,1);
  uVar7 = func_0x0c4c8d58(uVar6,0);
  iVar3 = func_0x0c4c8df0(0x200d093c);
  uVar1 = _FUN_0c44dde0;
  if (7 < iVar3) {
    uVar1 = 0x2cb98d9c;
  }
  func_0x0c4c7fa0(uVar7,uVar1);
  func_0x0c4c9188(uVar7,9,0);
  func_0x0c4c7cf0(uVar6);
  *(undefined4 *)(iRam201101ac + 0xc) = uVar6;
  iVar3 = func_0x0c4c8100(uVar6);
  func_0x0c4c7c08(uVar6,0xa8 - iVar3 / 2,iVar8);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c8960(uVar1,0x40000);
  func_0x0c4c7fa0(uVar1,0x2cb98dc4);
  func_0x0c4c9188(uVar1,5,0,0xd);
  uVar1 = FUN_0c988474(param_1);
  *(undefined4 *)(iRam201101ac + 0x10) = uVar1;
  func_0x0c4c8960(uVar1,0x40000);
  FUN_0c9884ec(uVar1,0x2cb8baf0);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  FUN_0c988510(uVar1,0x1a1a1a);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  func_0x0c4c83f0(uVar1,&UNK_0c50e2f5,7,0);
  uVar1 = func_0x0c4c81e0(param_1,0);
  *(undefined4 *)(iRam201101ac + 0x14) = uVar1;
  chartDataSetsParse();
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c8090(param_1);
  if (iVar9 != 0) {
    func_0x0c4c8998(iVar9,0);
  }
  return;
}


