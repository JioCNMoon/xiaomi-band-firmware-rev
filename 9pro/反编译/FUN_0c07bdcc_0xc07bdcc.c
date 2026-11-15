//  @ 0xc07bdcc  (thumb)

undefined4 FUN_0c07bdcc(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  undefined8 uStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  
  if (param_2 < 2) {
    uStack_68 = num_connects(0);
    puVar2 = (undefined4 *)FUN_0c0712b4(&uStack_68);
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d27,puVar2[2],puVar2[1],*puVar2);
    bVar10 = false;
    bVar1 = true;
  }
  else {
    iVar5 = func_0x0c434c78(*(undefined4 *)(param_3 + 4),0x2c5e7d37);
    if (iVar5 != 0) {
      iVar5 = func_0x0c434c78(*(undefined4 *)(param_3 + 4),0x2c706be7);
      if (iVar5 == 0) {
        func_0x0c03bda4(&uStack_60);
        num_connects(&uStack_68);
        bVar10 = (uint)uStack_68 < uStack_60;
        uStack_68._0_4_ = (uint)uStack_68 - uStack_60;
        uStack_68._4_4_ = uStack_68._4_4_ - (uint)bVar10;
        puVar2 = (undefined4 *)FUN_0c0712b4(&uStack_68);
        (**(code **)(param_1 + 0x18))
                  (param_1,0x2c5e7d3a,puVar2[5] + 0x76c,puVar2[4] + 1,puVar2[3],puVar2[2],puVar2[1],
                   *puVar2);
        return 0;
      }
      iVar5 = func_0x0c434c78(*(undefined4 *)(param_3 + 4),0x2c5e7d59);
      if (iVar5 != 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d5c,*(undefined4 *)(param_3 + 4));
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d7a);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d82);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d94);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7d9e);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7dc0);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7de0);
      return 0xffffffff;
    }
    bVar10 = true;
    bVar1 = false;
  }
  func_0x0c03bda4(&uStack_60);
  iVar3 = func_0x0c486984(uStack_60,0,0x15180,0);
  uVar8 = uStack_60 + iVar3 * -0x15180;
  iVar5 = -(uint)(uStack_60 < (uint)(iVar3 * 0x15180));
  uVar4 = func_0x0c486984(uVar8,iVar5,0xe10,0);
  uVar8 = func_0x0c486984(uVar8 + uVar4 * -0xe10,iVar5 - (uint)(uVar8 < uVar4 * 0xe10),0x3c,0);
  (**(code **)(param_1 + 0x18))(param_1,0x2c5e7df5);
  if (iVar3 != 0) {
    uVar6 = 0x2c62996e;
    if (iVar3 != 1) {
      uVar6 = 0x2c6c85fe;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e7df9,iVar3,uVar6);
  }
  pcVar9 = *(code **)(param_1 + 0x18);
  if (bVar10) {
    if (uVar4 != 0) {
      uVar6 = 0x2c62996e;
      if (uVar4 != 1) {
        uVar6 = 0x2c6c85fe;
      }
      (*pcVar9)(param_1,0x2c5e7e05,uVar4,uVar6);
    }
    uVar7 = 0x2c62996e;
    pcVar9 = *(code **)(param_1 + 0x18);
    if (1 < uVar8) {
      uVar7 = 0x2c6c85fe;
    }
    uVar6 = 0x2c5e7e12;
    uVar4 = uVar8;
    uVar8 = uVar7;
  }
  else {
    uVar6 = 0x2c5e7e1f;
  }
  (*pcVar9)(param_1,uVar6,uVar4,uVar8);
  if (bVar1) {
    (**(code **)(param_1 + 0x18))
              (param_1,0x2c5e7e2a,uStack_5c >> 0x10,(uStack_5c & 0xffff) * 100 >> 0x10,
               uStack_58 >> 0x10,(uStack_58 & 0xffff) * 100 >> 0x10,uStack_54 >> 0x10,
               (uStack_54 & 0xffff) * 100 >> 0x10);
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2c62929c);
  return 0;
}


