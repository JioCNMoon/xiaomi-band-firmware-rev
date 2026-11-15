//  @ 0xc372468  (thumb)

void FUN_0c372468(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73fef1,0x66,0x2c73ff3e,0x2c73ff00,0x2c5e8ede,0x2c70a5b9);
    func_0x0c064b8a(0x2c73ea37,0x66,0);
  }
  iVar7 = *(int *)(iVar6 + 4) + 0x11c;
  func_0x0c078bfa(iVar7);
  iVar3 = *(int *)(*(int *)(iVar6 + 4) + 0x138);
  iVar4 = *(int *)(*(int *)(iVar6 + 4) + 0x134) + 5;
  while( true ) {
    iVar5 = *(int *)(iVar6 + 4);
    if (iVar4 + -5 == iVar3) break;
    iVar1 = func_0x0c34d536(iVar5 + 0x110);
    if (iVar5 + 0x114 == iVar1) {
      func_0x0c35e5e0(2,0x2c73ff5e,0x2c73fef1,0x6e,*(undefined4 *)(iVar4 + -5));
    }
    else {
      puVar2 = (undefined4 *)FUN_0c37241c(iVar5 + 0x110,iVar4 + -5);
      iVar5 = iVar4;
      if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
        iVar5 = *(int *)(iVar4 + 7);
      }
      (*(code *)*puVar2)(iVar5,*(undefined4 *)(iVar4 + -5));
    }
    iVar4 = iVar4 + 0x10;
  }
  iVar3 = *(int *)(iVar5 + 0x134);
  for (iVar6 = *(int *)(iVar5 + 0x138); iVar3 != iVar6; iVar6 = iVar6 + -0x10) {
    func_0x0c0761d8(iVar6 + -0xc);
  }
  *(int *)(iVar5 + 0x138) = iVar3;
  func_0x0c03cc28(iVar7);
  return;
}


