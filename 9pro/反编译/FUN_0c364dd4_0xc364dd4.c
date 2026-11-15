//  @ 0xc364dd4  (thumb)

void FUN_0c364dd4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar5 = *param_1;
  if (iVar5 != 0) goto LAB_0c364e0a;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c7119fe,0x21b,0x2c711a5c,0x2c711a15,0x2c5e8ede,0x2c71191d);
  uVar1 = 0x21b;
  while( true ) {
    func_0x0c064b8a(0x2c71199a,uVar1,0);
LAB_0c364e0a:
    if (*(int *)(iVar5 + 0x60) != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c7119fe,0x21c,0x2c711aa7,0x2c711a15,0x2c5e8ede,0x2c711a7a);
    uVar1 = 0x21c;
  }
  func_0x0c094f54(iVar5 + 0x124);
  iVar7 = *(int *)(iVar5 + 0x11c);
  for (iVar6 = *(int *)(iVar5 + 0x118); iVar7 != iVar6; iVar6 = iVar6 + 0x20) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_50 = 0;
    iStack_4c = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_2c = 0;
    iStack_38 = 0;
    func_0x0c477d7a(&uStack_34,iVar6);
    uVar1 = *(undefined4 *)(iVar6 + 0xc);
    iVar3 = *(int *)(iVar6 + 0x10);
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = *piVar4 + 1;
    }
    uStack_48 = uStack_50;
    uStack_44 = iStack_4c;
    uStack_50 = uVar1;
    iStack_4c = iVar3;
    func_0x0c46978e(&uStack_48);
    func_0x0c477d7a(&uStack_40,iVar6 + 0x14);
    iVar3 = iStack_2c;
    if (-1 < uStack_34 << 0x1f) {
      iVar3 = (int)&uStack_34 + 1;
    }
    bVar8 = uStack_40 << 0x1f < 0;
    iVar2 = uStack_34 << 0x1f;
    if (bVar8) {
      iVar2 = iStack_38;
    }
    if (!bVar8) {
      iVar2 = (int)&uStack_40 + 1;
    }
    (**(code **)(iVar5 + 0x60))(iVar3,uVar1,iVar2,*(undefined4 *)(iVar5 + 0x6c));
    func_0x0c0761d8(&uStack_40);
    func_0x0c46978e(&uStack_50);
    func_0x0c0761d8(&uStack_34);
  }
  iVar7 = *(int *)(iVar5 + 0x118);
  iVar6 = *(int *)(iVar5 + 0x11c);
  while (iVar7 != iVar6) {
    iVar6 = iVar6 + -0x20;
    func_0x0c4697da(iVar6);
  }
  *(int *)(iVar5 + 0x11c) = iVar7;
  func_0x0c094f70(iVar5 + 0x124);
  return;
}


