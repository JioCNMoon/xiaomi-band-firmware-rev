// alipay_union_code_standard_proxy_query @ 0xc8592ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_standard_proxy_query
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte abStack_148 [8];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 auStack_120 [216];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined3 uStack_28;
  undefined1 uStack_25;
  undefined3 uStack_24;
  undefined1 uStack_21;
  
  piVar2 = _DAT_0c859420;
  uStack_48 = _DAT_0c85941c;
  func_0x0ca4ef40(6,0,_DAT_0c859428,_DAT_0c859424);
  puVar10 = (undefined4 *)*piVar2;
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)func_0x0c596910(0x14);
    *piVar2 = (int)puVar10;
  }
  *puVar10 = param_1;
  puVar10[1] = param_2;
  puVar10[2] = param_4;
  (**(code **)(param_2 + 0xc))(param_2,0,_DAT_0c85942c);
  (**(code **)(*(int *)(*piVar2 + 4) + 8))(auStack_38,*(int *)(*piVar2 + 4),5,0);
  piVar1 = _DAT_0c85926c;
  uVar3 = _DAT_0c859268;
  if (param_3 == 0) {
    if (*piVar2 == 0) {
      uStack_48 = _DAT_0c859430;
      uStack_44 = _DAT_0c85944c;
      func_0x0ca4ef40(3,0,_DAT_0c859450,_DAT_0c859424);
      return;
    }
    uStack_48 = _DAT_0c859430;
    func_0x0ca4ef40(6,0,_DAT_0c859434,_DAT_0c859424);
    func_0x0c5972e8(*(undefined4 *)*piVar2);
    uVar3 = *(undefined4 *)*piVar2;
    uStack_48 = func_0x0ca41974(_DAT_0c859438);
    _uStack_28 = CONCAT13(uStack_25,0xffffff);
    uStack_3c = 0xffff;
    uStack_3a = 0xff;
    _uStack_24 = CONCAT13(uStack_21,0xcccccc);
    uStack_44 = CONCAT13(uStack_44._3_1_,0xcccccc);
    iStack_40 = param_3;
    uVar3 = func_0x0c858ccc(uVar3,0x144,0x17c,_DAT_0c85943c);
    func_0x0c597290(uVar3,2,0,4);
    uVar3 = func_0x0c8753e0(*(undefined4 *)*piVar2);
    func_0x0c596248(uVar3,0x148,0x58);
    func_0x0c597290(uVar3,5,0,0xfffffffc);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x70000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xc160);
    func_0x0c87552c(uVar3,uStack_2c);
    func_0x0c909364(uVar3,_DAT_0c859440,0xff,0);
    uVar7 = func_0x0ca41974(_DAT_0c859444);
    func_0x0c8755f8(uVar3,uVar7);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    func_0x0c875540(uVar3,uStack_30);
    func_0x0c596cf0(uVar3,2);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c595e54)(uVar3,_DAT_0c859448,7,0);
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c859274,_DAT_0c859270,_DAT_0c859268);
  if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8592a8,_DAT_0c859270,uVar3,_DAT_0c8592a4);
  }
  else {
    iVar8 = *(int *)(*piVar1 + 4);
    (**(code **)(iVar8 + 8))(abStack_148,iVar8,5,0);
    (**(code **)(*(int *)(*piVar1 + 4) + 8))(abStack_148,*(int *)(*piVar1 + 4),6,0);
    if (abStack_148[0] != 0) {
      func_0x0ca4ef40(3,0,_DAT_0c85929c,_DAT_0c859270,uVar3,abStack_148[0]);
      return;
    }
    (**(code **)(*(int *)(*piVar1 + 4) + 4))(abStack_148,*(int *)(*piVar1 + 4),7,0);
    uVar9 = (uint)abStack_148[0];
    func_0x0ca4ef40(6,0,_DAT_0c859278,_DAT_0c859270,uVar3,uVar9);
    (**(code **)(*(int *)(*piVar1 + 4) + 8))(abStack_148,*(int *)(*piVar1 + 4),8,0);
    uStack_124 = (uint)abStack_148[0];
    if (uStack_124 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c85927c,_DAT_0c859270,uVar3,uVar9);
      uStack_128 = 0x100;
      puStack_12c = auStack_120;
      (**(code **)(*(int *)(*piVar1 + 4) + 4))(abStack_148,*(int *)(*piVar1 + 4),1,&puStack_12c);
      uVar7 = uStack_128;
      if (abStack_148[0] != 0) {
        func_0x0ca4ef40(3,0,_DAT_0c8592a0,_DAT_0c859270,uVar3,abStack_148[0]);
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c859280,_DAT_0c859270,uVar3,uStack_128);
      func_0x0ca4ef40(6,0,_DAT_0c859284,_DAT_0c859270,uVar3,auStack_120);
      func_0x0c5972e8(*(undefined4 *)*piVar1);
      func_0x0c596cf0(*(undefined4 *)*piVar1,0x10);
      func_0x0c595b40(*(undefined4 *)*piVar1,0);
      uVar3 = func_0x0c597170(*(undefined4 *)*piVar1);
      func_0x0c909364(uVar3,_DAT_0c859288,0xff,0);
      func_0x0c5964c0(uVar3,0x14a);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = func_0x0ca41974(_DAT_0c85928c);
      func_0x0c595c20(uVar3,uVar4);
      uVar4 = func_0x0c595bb0(*(undefined4 *)*piVar1);
      func_0x0c5964b8(uVar4,0x10);
      uStack_138 = CONCAT13(uStack_138._3_1_,0xffffff);
      func_0x0c5964d0(uVar4,uStack_138,0);
      func_0x0c597288(uVar4,0,0);
      func_0x0c597238(uVar4,0xf,0);
      func_0x0c596248(uVar4,0x116);
      uStack_140 = CONCAT13(uStack_140._3_1_,0xffffff);
      uStack_13c = (uint)uStack_13c._3_1_ << 0x18;
      uVar5 = func_0x0c596538(uVar4);
      func_0x0c5971b0(uVar5,0xfa);
      func_0x0c5974c8(uVar5,uStack_13c);
      func_0x0c597570(uVar5,uStack_140);
      func_0x0c596708(uVar5,0xff,0);
      func_0x0c597290(uVar5,9,0,0);
      func_0x0c596fc8(uVar5,auStack_120,uVar7);
      func_0x0c597760(uVar5,uStack_140,0);
      func_0x0c597288(uVar5,0,0);
      func_0x0c5974f0(*(undefined4 *)*piVar1);
      iVar8 = func_0x0c596fa0(uVar4);
      iVar6 = func_0x0c596fa0(uVar3);
      iVar6 = iVar8 + 0x18 + iVar6;
      iVar8 = func_0x0c5976c0(*(undefined4 *)*piVar1);
      if (iVar6 < iVar8) {
        iVar8 = iVar8 - iVar6 >> 1;
      }
      else {
        iVar8 = 0;
      }
      func_0x0c597290(uVar4,2,0,iVar8);
      func_0x0c596ac8(uVar3,uVar4,0xe,0,0x18);
      (**(code **)(*(int *)(*piVar1 + 4) + 8))(abStack_148,*(int *)(*piVar1 + 4),9,0);
      uStack_130 = _DAT_0c859290;
      uStack_134 = 0;
      (**(code **)(*(int *)(*piVar1 + 4) + 0xc))(*(int *)(*piVar1 + 4),4,&uStack_134);
      iVar8 = *piVar1;
      *(undefined4 *)(iVar8 + 0x10) = 0;
      if (*(int *)(iVar8 + 0xc) != 0) {
        func_0x0c596ec8();
        iVar8 = *piVar1;
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
      uVar3 = func_0x0c596ed8(_DAT_0c859294,1000,0);
      *(undefined4 *)(iVar8 + 0xc) = uVar3;
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c859298,_DAT_0c859270,uVar3,uStack_124);
  }
  return;
}


