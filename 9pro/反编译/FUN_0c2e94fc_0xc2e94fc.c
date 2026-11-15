//  @ 0xc2e94fc  (thumb)

int FUN_0c2e94fc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  uVar7 = func_0x0c2fe30c();
  iVar1 = (int)uVar7;
  if (iVar1 < 0) {
    uVar4 = 0x2c6e9167;
LAB_0c2e950e:
    func_0x0c06b0e8(6,uVar4,0x2c69dc67,0x2c6ec144);
    iVar5 = 0;
  }
  else {
    uVar7 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar2 = (uint)uVar7;
    *(uint *)(unaff_r7 + 4) = uVar2 + 1;
    iVar5 = func_0x0c071170(uVar2 + 1);
    if (iVar5 == 0) {
      func_0x0c2fdba4(iVar1);
      func_0x0c06b0e8(3,0x2c6e9e24,0x2c69dc67,0x2c6ec144);
    }
    else {
      func_0x0c4349c0(iVar5,0,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c2fe1f4(iVar1,extraout_r1,0,0);
      for (uVar6 = 0; -(int)((ulonglong)uVar7 >> 0x20) < (int)(uint)(uVar6 < uVar2);
          uVar6 = uVar6 + iVar3) {
        iVar3 = func_0x0c2ff458(iVar1,iVar5 + uVar6,uVar2 - uVar6);
        if (iVar3 < 1) {
          func_0x0c070790(iVar5);
          func_0x0c2fdba4(iVar1);
          uVar4 = 0x2c6e9e45;
          goto LAB_0c2e950e;
        }
      }
      func_0x0c2fdba4(iVar1);
    }
  }
  return iVar5;
}


