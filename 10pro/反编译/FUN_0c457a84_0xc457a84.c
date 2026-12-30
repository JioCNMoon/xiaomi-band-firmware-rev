// FUN_0c457a84 @ 0xc457a84  (thumb)

void FUN_0c457a84(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_24;
  
  pbVar2 = (byte *)FUN_0c453e10();
  iVar3 = FUN_0c454374(0);
  if (((iVar3 != 0) && (pbVar2 != (byte *)0x0)) && (bVar1 = *pbVar2, bVar1 < 3)) {
    if (bVar1 == 0) {
      uVar8 = 1;
    }
    else if (bVar1 == 1) {
      uVar8 = 3;
    }
    else {
      uVar8 = 2;
    }
    uVar4 = FUN_0c455cd8(param_1);
    chartDataSetsParse();
    func_0x0c4c8628(uVar4,0x150,0x1e0);
    func_0x0c4c9188(uVar4,9,0);
    uRam201102ec = uVar4;
    for (iVar5 = func_0x0c4c9050(iVar3); iVar5 != 0; iVar5 = func_0x0c4c8810(iVar3,iVar5)) {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x14) << 0x1f)) {
        FUN_0c4577a4(iVar5,uVar8);
      }
    }
    uVar6 = FUN_0c988474(param_1);
    FUN_0c456778();
    func_0x0c4c83f0(uVar6,&UNK_0c51761d,0,uVar4);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x260000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2626);
    FUN_0c988510(uVar6,uStack_24);
    uVar7 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar6,uVar7);
    uVar7 = FUN_0c125c38(0x2cb9a284);
    FUN_0c988688(uVar6,uVar7);
    func_0x0c4c8960(uVar6,0x20000);
    func_0x0c4c91b0(uVar6,0x300);
    func_0x0c4c8628(uVar6,0xdc,0x50);
    func_0x0c4c8ef0(uVar6,0,5,0,0xffffffe2);
    FUN_0c456620(uVar4,uVar6);
    FUN_0c456594(uVar4,uVar8);
    FUN_0c455cf8(uVar4);
    return;
  }
  return;
}


