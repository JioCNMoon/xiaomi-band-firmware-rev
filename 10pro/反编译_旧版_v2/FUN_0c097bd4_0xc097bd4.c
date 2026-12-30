// FUN_0c097bd4 @ 0xc097bd4  (FUN_0c3a2658)

int FUN_0c097bd4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = func_0x0c0adabc(0x84);
  *(undefined1 *)(iVar2 + 0x80) = 4;
  iVar3 = func_0x0c0c7800(0,0,0,iVar2,3,0);
  if (iVar3 == 0) {
    *(int *)(param_1 + 0x118) = iVar2;
    *(undefined1 *)(param_1 + 0x120) = 0;
    return 0;
  }
  iVar2 = func_0x0c097ba4();
  bVar1 = *(byte *)(iVar2 + 0x120);
  if (bVar1 == 0) {
    iVar3 = *(int *)(iVar2 + 0x118);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      if (*(int *)(iVar3 + 0x78) == 0) {
        func_0x0c0adae4(*(int *)(iVar3 + 0x2c));
      }
      else {
        func_0x0c0adae4();
        *(undefined4 *)(iVar3 + 0x78) = 0;
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      iVar4 = func_0x0c0c77a0(iVar3);
      if (iVar4 != 0) {
        func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68);
        func_0x0c09a7c8(iVar4);
      }
    }
    iVar3 = func_0x0c0adae4(iVar3);
    *(undefined4 *)(iVar2 + 0x118) = 0;
    return iVar3;
  }
  uVar5 = 0x2cce0f98;
  func_0x0c0a9fa0(3,0x2cb3641c,0x4b);
  uVar6 = func_0x0c0a8480();
  *(int *)((int)((ulonglong)uVar6 >> 0x20) + 0x50) = (int)uVar6;
  *(undefined4 *)(uVar5 + 0x40) = 0x2cb348d4;
  *(undefined4 *)(bVar1 + 0x4c) = 0x2cb348d4;
  uVar5 = uVar5 >> 0x1e;
  iVar2 = func_0x0c0adabc(0x84);
  if (uVar5 < 4) {
    *(undefined1 *)(iVar2 + 0x80) = *(undefined1 *)(uVar5 + 0x2cce0e84);
    iVar3 = func_0x0c0c7800(0,0,0,iVar2,uVar5,0,0,0);
    if (iVar3 == 0) {
      return iVar2;
    }
  }
  else {
    func_0x0c097b70(uVar5);
  }
  iVar2 = func_0x0c097ba4();
  if (*(int *)(iVar2 + 0x2c) != 0) {
    if (*(int *)(iVar2 + 0x78) == 0) {
      func_0x0c0adae4(*(int *)(iVar2 + 0x2c));
    }
    else {
      func_0x0c0adae4();
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar3 = func_0x0c0c77a0(iVar2);
    if (iVar3 != 0) {
      func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68,0x2cb36508,iVar3);
      func_0x0c09a7c8(iVar3);
    }
  }
  iVar2 = func_0x0c0adae4(iVar2);
  return iVar2;
}


