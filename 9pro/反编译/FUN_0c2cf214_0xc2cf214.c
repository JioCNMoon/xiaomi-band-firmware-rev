//  @ 0xc2cf214  (thumb)

void FUN_0c2cf214(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  ushort auStack_44 [2];
  int iStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c1d7f7a();
  func_0x0c4349c0(auStack_44,0,0x10);
  iStack_40 = func_0x0c1d78e8(iVar1 * 0x38);
  for (puVar6 = (undefined4 *)param_1[1]; iVar1 = iStack_40, uVar5 = (uint)auStack_44[0],
      puVar6 != (undefined4 *)0x0; puVar6 = *(undefined4 **)((int)puVar6 + *param_1 + 4)) {
    FUN_0c2cef50(iStack_40 + uVar5 * 0x38 + 8,puVar6 + 2);
    *(undefined4 *)(iVar1 + uVar5 * 0x38) = *puVar6;
    auStack_44[0] = auStack_44[0] + 1;
  }
  iVar1 = param_2;
  func_0x0c06b0e8(6,0x2c6de1b9,0x2c68b3f7,0x2c6e1199,uVar5,param_2);
  iVar2 = func_0x0c071170(0x19000);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c68a6ef,0x2c6e4987,0x2c6e1199,uVar5,iVar1);
    goto LAB_0c2cf26e;
  }
  func_0x0c5131a8(&uStack_60,iVar2,0x19000);
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  iStack_28 = iStack_54;
  uStack_24 = uStack_50;
  iVar3 = func_0x0c5138d0(&uStack_34,0x2c7c78d0,auStack_44);
  iVar1 = iStack_28;
  if (iVar3 == 0) {
    uVar4 = 0x2c696406;
LAB_0c2cf2dc:
    func_0x0c06b0e8(3,uVar4,0x2c6e4987,0x2c6e1199);
  }
  else {
    if (param_2 == 0) {
      uVar4 = 0x2c6ddfda;
    }
    else {
      uVar4 = 0x2c6950ed;
    }
    iVar3 = func_0x0c3b7478(0x2c6ddfbb,uVar4,iVar2,iStack_28);
    if (iVar1 != iVar3) {
      uVar4 = 0x2c696422;
      goto LAB_0c2cf2dc;
    }
  }
  func_0x0c1d8498(iVar2);
LAB_0c2cf26e:
  if (iStack_40 != 0) {
    FUN_0c2ccb78(auStack_44);
  }
  return;
}


