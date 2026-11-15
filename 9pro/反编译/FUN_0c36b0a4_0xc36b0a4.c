//  @ 0xc36b0a4  (thumb)

void FUN_0c36b0a4(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = func_0x0c03ac4c();
  func_0x0c35e5e0(1,0x2c7145cd,0x2c7145b8,0x278,0x2c7145b8,uVar1);
  if (param_1 == (uint *)0x0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c7145b8,0x27a,0x2c714634,0x2c7145f5,0x2c5e8ede,0x2c71191d);
    func_0x0c064b8a(0x2c71199a,0x27a,0);
  }
  *(undefined1 *)(param_1 + 7) = 2;
  uVar5 = 0;
  while( true ) {
    uVar2 = param_1[1];
    uVar4 = ((int)(param_1[2] - uVar2) >> 2) * -0x55555555;
    *param_1 = uVar5;
    if (uVar4 < uVar5 || uVar4 - uVar5 == 0) break;
    iVar3 = uVar2 + uVar5 * 0xc;
    if ((int)((uint)*(byte *)(uVar2 + uVar5 * 0xc) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar3 + 8);
    }
    else {
      iVar3 = iVar3 + 1;
    }
    FUN_0c3692b8(param_1,iVar3);
    uVar5 = *param_1 + 1;
  }
  func_0x0c368220(param_1);
  func_0x0c09ba60(param_1 + 0x68);
  return;
}


