// battery_power_reflush @ 0xc15428c  (thumb)

undefined4 battery_power_reflush(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r8;
  longlong lVar6;
  longlong lVar7;
  undefined8 uStack_28;
  
  uVar3 = *(uint *)(param_2 + -4);
  iVar1 = reset_setting(param_1,&uStack_28,*(undefined4 *)(param_2 + -8));
  lVar6 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28);
  if (iVar1 != 0) {
    uVar4 = 3;
    uVar5 = 0xffffffff;
    uVar2 = 0;
    goto LAB_0c1542e8;
  }
  uVar5 = 0;
  switch(param_3) {
  case 0x8c:
    lVar6 = CONCAT44(uStack_28._4_4_ + -0x80000000,(undefined4)uStack_28);
    break;
  case 0x8d:
    break;
  case 0x8e:
    lVar6 = func_0x0c485d68((undefined4)uStack_28,uStack_28._4_4_,0,0x3ff00000);
    break;
  case 0x8f:
    lVar6 = func_0x0c485d6c((undefined4)uStack_28,uStack_28._4_4_,0,0x3ff00000);
    break;
  default:
    func_0x0c064b80();
    lVar6 = CONCAT44(unaff_r8,param_3);
    goto code_r0x0c154316;
  }
  uStack_28 = lVar6;
  uVar2 = func_0x0c486638();
  lVar7 = func_0x0c486004();
  uVar4 = 0;
  uVar3 = uVar4;
  if (lVar7 != lVar6) {
code_r0x0c154316:
    uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
    uVar2 = uVar4 & 0x7fffffff;
    if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)((uint)lVar6 <= uVar3)) {
      uVar4 = uVar4 + 0x8007fff4;
      uVar2 = (uint)lVar6;
    }
    else {
      uVar4 = 0xfffffff4;
      uVar2 = uVar3;
    }
  }
LAB_0c1542e8:
  *(uint *)(param_2 + -8) = uVar2;
  *(uint *)(param_2 + -4) = uVar4;
  return uVar5;
}


