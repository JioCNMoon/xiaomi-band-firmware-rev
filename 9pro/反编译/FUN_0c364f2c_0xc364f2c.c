//  @ 0xc364f2c  (thumb)

void FUN_0c364f2c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar3 = *param_1;
  if (iVar3 != 0) goto LAB_0c364f62;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711ac5,0x22c,0x2c711b25,0x2c711add,0x2c5e8ede,0x2c71191d);
  uVar2 = 0x22c;
  while( true ) {
    func_0x0c064b8a(0x2c71199a,uVar2,0);
LAB_0c364f62:
    if (*(int *)(iVar3 + 0x68) != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711ac5,0x22d,0x2c711b71,0x2c711add,0x2c5e8ede,0x2c711b43);
    uVar2 = 0x22d;
  }
  func_0x0c094f54(iVar3 + 0x188);
  iVar5 = *(int *)(iVar3 + 0x180);
  for (iVar4 = *(int *)(iVar3 + 0x17c); iVar5 != iVar4; iVar4 = iVar4 + 0x10) {
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    func_0x0c477d7a(&uStack_2c,iVar4);
    iVar1 = iStack_24;
    if (-1 < uStack_2c << 0x1f) {
      iVar1 = (int)&uStack_2c + 1;
    }
    (**(code **)(iVar3 + 0x68))(*(undefined4 *)(iVar4 + 0xc),iVar1,*(undefined4 *)(iVar3 + 0x6c));
    func_0x0c0761d8(&uStack_2c);
  }
  iVar5 = *(int *)(iVar3 + 0x17c);
  iVar4 = *(int *)(iVar3 + 0x180);
  while (iVar5 != iVar4) {
    iVar4 = iVar4 + -0x10;
    func_0x0c0761d8(iVar4);
  }
  *(int *)(iVar3 + 0x180) = iVar5;
  func_0x0c094f70(iVar3 + 0x188);
  return;
}


