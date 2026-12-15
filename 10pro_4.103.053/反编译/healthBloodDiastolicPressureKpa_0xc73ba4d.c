// healthBloodDiastolicPressureKpa @ 0xc73ba4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthBloodDiastolicPressureKpa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  
  iVar6 = *(int *)(_DAT_0c73bb8c + 0x10);
  if (((iVar6 == 0) || (param_2 < 0)) || (*(int *)(iVar6 + 4) <= param_2)) {
    return 0;
  }
  iVar6 = iVar6 + param_2 * 0xc;
  func_0x0ca4ef40(6,0,_DAT_0c73bb98,_DAT_0c73bb94,_DAT_0c73bb90,*(undefined4 *)(iVar6 + 8),param_2);
  uVar1 = func_0x0c5f6ed4(param_1);
  func_0x0c5f6f20(uVar1,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 8),0,0,0,0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c5f7524(uVar1);
  iVar6 = func_0x0c5f7758(uVar1);
  if (iVar6 != 0) {
    iVar2 = func_0x0c87f16c();
    if (iVar2 != 0) {
      func_0x0c597708(iVar6,0x4000 / iVar2);
    }
    func_0x0c596248(iVar6,0x40);
  }
  func_0x0c73b6a8(uVar1);
  uVar3 = func_0x0c596010(uVar1);
  func_0x0c596248(uVar3,0x78,0x40);
  func_0x0c597290(uVar3,8,0xfffffff6,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x330000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x3333);
  func_0x0c5964d0(uVar3,uStack_20,0);
  func_0x0c597288(uVar3,0);
  func_0x0c597110(uVar3,0);
  func_0x0c597238(uVar3,100,0);
  uVar4 = func_0x0c597170(uVar3);
  uVar5 = func_0x0c909348(_DAT_0c73bb9c);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c597290(uVar4,9,0);
  func_0x0c73b520(uVar3,param_2);
  return uVar1;
}


