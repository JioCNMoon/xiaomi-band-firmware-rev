//  @ 0xc364ca4  (thumb)

void FUN_0c364ca4(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar5 = *param_1;
  if (iVar5 != 0) goto LAB_0c364cda;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711907,0x209,0x2c71197c,0x2c711936,0x2c5e8ede,0x2c71191d);
  uVar2 = 0x209;
  while( true ) {
    func_0x0c064b8a(0x2c71199a,uVar2,0);
LAB_0c364cda:
    if (*(int *)(iVar5 + 100) != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711907,0x20a,0x2c7119e0,0x2c711936,0x2c5e8ede,0x2c7119b4);
    uVar2 = 0x20a;
  }
  func_0x0c094f54(iVar5 + 0xc0);
  iVar7 = *(int *)(iVar5 + 0xb8);
  for (iVar6 = *(int *)(iVar5 + 0xb4); iVar7 != iVar6; iVar6 = iVar6 + 0x18) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    iStack_2c = 0;
    func_0x0c477d7a(&uStack_34,iVar6);
    uVar2 = *(undefined4 *)(iVar6 + 0xc);
    iVar3 = *(int *)(iVar6 + 0x10);
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    uStack_3c = uStack_44;
    uStack_38 = iStack_40;
    uStack_44 = uVar2;
    iStack_40 = iVar3;
    func_0x0c46978e(&uStack_3c);
    iVar3 = iStack_2c;
    if (-1 < uStack_34 << 0x1f) {
      iVar3 = (int)&uStack_34 + 1;
    }
    (**(code **)(iVar5 + 100))
              (iVar3,uVar2,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar5 + 0x6c));
    func_0x0c46978e(&uStack_44);
    func_0x0c0761d8(&uStack_34);
  }
  iVar7 = *(int *)(iVar5 + 0xb4);
  iVar6 = *(int *)(iVar5 + 0xb8);
  while (iVar7 != iVar6) {
    iVar6 = iVar6 + -0x18;
    func_0x0c4697f6(iVar6);
  }
  *(int *)(iVar5 + 0xb8) = iVar7;
  func_0x0c094f70(iVar5 + 0xc0);
  return;
}


