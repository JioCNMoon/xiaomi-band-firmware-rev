//  @ 0xc26b764  (thumb)

void FUN_0c26b764(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_34;
  
  if (cRam200cd950 != '\0') {
    func_0x0c06b0e8(3,0x2c6b77ea,0x2c6bf31a,0x2c6b9030);
    return;
  }
  func_0x0c2f3a00();
  func_0x0c1c2f4a(param_1,0x4c,0);
  func_0x0c1baf58(param_1,0x150,0x1e0);
  func_0x0c1bba44(param_1,0x10);
  uVar2 = uRam200cd878;
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = *param_2;
  }
  iVar1 = func_0x0c27b3cc(uVar2);
  lVar9 = func_0x0c2606ac(0x11);
  func_0x0c06b0e8(6,0x2c6b79fc,0x2c6bf31a,0x2c6b9030,uVar2,iVar1,lVar9 != 0);
  uVar2 = FUN_0c267df8(param_1);
  FUN_0c268ce8(uVar2,0x2c6b7a32);
  uVar3 = func_0x0c0645e0(0x2c6b7a5a);
  FUN_0c268eba(uVar2,uVar3);
  uVar3 = FUN_0c267df8(param_1);
  FUN_0c268ce8(uVar3,0x2c6b7a70);
  uVar4 = func_0x0c0645e0(0x2c6b7a9a);
  FUN_0c268eba(uVar3,uVar4);
  uVar4 = FUN_0c267df8(param_1);
  FUN_0c268ce8(uVar4,0x2c6b7aa6);
  uVar5 = func_0x0c0645e0(0x2c6b7ad1);
  FUN_0c268eba(uVar4,uVar5);
  func_0x0c1c1158(uVar2,&UNK_0c2eabe5,0,param_2);
  func_0x0c1c1158(uVar3,&UNK_0c2eac3d,0,param_2);
  func_0x0c1c1158(uVar4,&UNK_0c2e9485,0,param_2);
  func_0x0c3b4944(uVar3,0xf0001,&UNK_0c2e8307,uVar4);
  func_0x0c3b4944(uVar3,0xf0005,&UNK_0c2e8449,uVar4);
  func_0x0c3b4944(uVar3,0xf0019,&UNK_0c2e846d,0);
  func_0x0c3b4944(uVar4,0xf0019,&UNK_0c2e8511,uVar2);
  if (cRam200cd952 != '\0') {
    uRam200cd984 = FUN_0c267df8(param_1);
    FUN_0c268ce8(uRam200cd984,0x2c6b7ae0);
    uVar5 = uRam200cd984;
    uVar6 = func_0x0c0645e0(0x2c6b7b0c);
    FUN_0c268eba(uVar5,uVar6);
    func_0x0c1bbaba(uRam200cd984,1);
    func_0x0c1c1158(uRam200cd984,&UNK_0c2ea559,0,param_2);
    func_0x0c3b4944(uRam200cd984,0xf0005,&UNK_0c2ebba9,0);
    func_0x0c3b4944(uRam200cd984,0xf0001,&UNK_0c2e81c1,0);
    uRam200cd95c = FUN_0c267df8(param_1);
    FUN_0c268ce8(uRam200cd95c,0x2c6b7b23);
    uVar5 = uRam200cd95c;
    uVar6 = func_0x0c0645e0(0x2c6b7b4f);
    FUN_0c268eba(uVar5,uVar6);
    func_0x0c1bba44(uRam200cd95c,1);
    uVar5 = func_0x0c1d1eb0(uRam200cd95c);
    func_0x0c1d9218(&uStack_74);
    uStack_54 = 0;
    uStack_50 = 0;
    puStack_70 = &UNK_0c2e8611;
    uStack_4c = 0xe10;
    uStack_48 = 2000;
    uStack_34 = 0xffff;
    uStack_74 = uVar5;
    func_0x0c1dbb58(&uStack_74);
    uRam200cd99c = FUN_0c267df8(param_1);
    FUN_0c268ce8(uRam200cd99c,0x2c6b7b67);
    uVar5 = uRam200cd99c;
    uVar6 = func_0x0c0645e0(0x2c6b7b13);
    FUN_0c268eba(uVar5,uVar6);
    func_0x0c1bba44(uRam200cd99c,1);
    func_0x0c1c1158(uRam200cd99c,&UNK_0c2ea839,0,param_2);
    FUN_0c26b660(uRam200cd984,uRam200cd95c,uRam200cd99c);
    FUN_0c267e3c(uRam200cd984,uRam200cd95c,uRam200cd99c);
  }
  iVar7 = func_0x0c2606e4();
  if ((iVar7 == 0) && (iVar1 == 0)) {
    func_0x0c06b0e8(6,0x2c6b7b95,0x2c6bf31a,0x2c6b9030);
    goto LAB_0c26b9d4;
  }
  iVar7 = func_0x0c2606e4();
  if (iVar7 == 0) {
    if ((iVar1 != 0) && (lVar9 == 0)) {
      uVar5 = 0;
LAB_0c26bb3c:
      uVar6 = FUN_0c267df8(param_1);
      uRam200cd75c = 0;
      FUN_0c268ce8(uVar6,0x2c6b7bee);
      uVar8 = func_0x0c0645e0(0x2c6b7c1d);
      FUN_0c268eba(uVar6,uVar8);
      func_0x0c42a330(uVar6);
      func_0x0c1c1158(uVar6,&UNK_0c2e7c95,7,0);
      func_0x0c3b4944(uVar6,0xf0005,&UNK_0c2e8605,uVar5);
      func_0x0c3b4944(uVar6,0xf0019,&UNK_0c2e8605,uVar5);
    }
  }
  else if (lVar9 == 0) {
    uVar5 = FUN_0c267df8(param_1);
    FUN_0c268ce8(uVar5,0x2c6b7bae);
    FUN_0c267dd8(uVar5);
    uVar6 = func_0x0c0645e0(0x2c6b7bde);
    FUN_0c268eba(uVar5,uVar6);
    func_0x0c1c1158(uVar5,&UNK_0c2e94a3,7,param_2);
    func_0x0c3b4944(uVar5,0xf0005,&UNK_0c2e836b,0);
    func_0x0c3b4944(uVar5,0xf0019,&UNK_0c2e836b,0);
    FUN_0c26833c(uVar5);
    func_0x0c1c2efa(param_1,0x3c,0);
    if (iVar1 != 0) goto LAB_0c26bb3c;
  }
  func_0x0c3b4944(uVar2,0xf0005,&UNK_0c2e8505,0);
LAB_0c26b9d4:
  loadKeyValue(uVar2);
  FUN_0c26b660(uRam200cd984,uRam200cd95c,uRam200cd99c);
  FUN_0c2682c8(uVar3,uVar4);
  FUN_0c268384(uVar3,uVar4,uVar2);
  return;
}


