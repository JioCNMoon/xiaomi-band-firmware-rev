// FUN_0c168264 @ 0xc168264  (FUN_0c3a2658)

void FUN_0c168264(uint param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_18 = param_1 & 0xffffff;
  uStack_14 = 0;
  uStack_10 = param_3;
  switch(param_1) {
  case 0:
    break;
  case 1:
    uVar8 = 399;
    uVar7 = 0x14d;
    goto LAB_0c168290;
  case 2:
    uVar8 = 400;
    uVar7 = 0x14e;
    goto LAB_0c168290;
  case 3:
    uVar8 = 0x191;
    uVar7 = 0x14f;
    goto LAB_0c168290;
  case 4:
    uVar8 = 0x192;
    uVar7 = 0x150;
    goto LAB_0c168290;
  default:
    func_0x0c4c83c0(0x11,0x2cccde6c,5);
    uVar5 = 0x46f;
    uVar6 = 0x2cccc99a;
    uVar3 = 0x2ccd9646;
    goto LAB_0c1682e2;
  case 6:
    uVar8 = 0x194;
    uVar7 = 0x152;
    goto LAB_0c168290;
  }
code_r0x0c1682e6:
  uVar8 = 0x18e;
  uVar7 = 0x14c;
LAB_0c168290:
  iVar2 = FUN_0c168208(param_2,&uStack_14,(int)&uStack_14 + 2,(int)&uStack_18 + 3);
  if (iVar2 == 0) goto LAB_0c1682fa;
  func_0x0c4c83c0(0x10,0x2cccde87);
  uVar5 = 0x4cc;
  uVar6 = 0x2cccdea7;
  uVar3 = 0x2ccd965a;
LAB_0c1682e2:
  param_2 = func_0x0c124180(uVar3,uVar5,uVar6);
  goto code_r0x0c1682e6;
LAB_0c1682fa:
  func_0x0c4c8878(uVar7 | 0x2000,uStack_14 & 0xffff);
  func_0x0c4c8878(uVar8 | 0x2000,uStack_14._2_2_);
  uStack_18 = uStack_18 >> 0x18;
  uStack_14 = uVar7;
  uStack_10 = uVar8;
  if (uStack_18 == 2) {
    func_0x0c4c9010(uVar7 | 0x2000,(int)&uStack_14 + 2);
    uVar4 = uStack_14._2_2_ & 0x3fff | 0x8000;
  }
  else {
    if (uStack_18 != 4) {
      if (uStack_18 != 1) {
        func_0x0c4c83c0(0x10,0x2cccde51);
        func_0x0c124180(0x2ccd9635,0x49f,0x2cccc99a);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x51,0xc16810c);
        (*pcVar1)();
      }
      func_0x0c4c9010(uVar7 | 0x2000,(int)&uStack_14 + 2);
      uStack_14 = uStack_14 & 0x3fffffff | 0x80000000;
      func_0x0c4c8878(uVar7 | 0x2000);
      func_0x0c4c9010(uVar8 | 0x2000,(int)&uStack_14 + 2);
      uVar4 = uStack_14._2_2_ | 0x4000;
      goto LAB_0c168090;
    }
    func_0x0c4c9010(uVar7 | 0x2000,(int)&uStack_14 + 2);
    uVar4 = uStack_14._2_2_ & 0x3fff | 0x4000;
  }
  uStack_14 = CONCAT22(uVar4,(undefined2)uStack_14);
  func_0x0c4c8878(uVar7 | 0x2000);
  func_0x0c4c9010(uVar8 | 0x2000,(int)&uStack_14 + 2);
  uVar4 = uStack_14._2_2_ & 0xbfff;
LAB_0c168090:
  uStack_14 = CONCAT22(uVar4,(undefined2)uStack_14);
  func_0x0c4c8878(uVar8 | 0x2000);
  return;
}


