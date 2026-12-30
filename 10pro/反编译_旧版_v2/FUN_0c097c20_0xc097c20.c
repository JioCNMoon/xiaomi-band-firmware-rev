// FUN_0c097c20 @ 0xc097c20  (FUN_0c3a2658)

int FUN_0c097c20(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x120);
  if (bVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x118);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      if (*(int *)(iVar4 + 0x78) == 0) {
        func_0x0c0adae4(*(int *)(iVar4 + 0x2c));
      }
      else {
        func_0x0c0adae4();
        *(undefined4 *)(iVar4 + 0x78) = 0;
      }
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      iVar2 = func_0x0c0c77a0(iVar4);
      if (iVar2 != 0) {
        func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68);
        func_0x0c09a7c8(iVar2);
      }
    }
    iVar4 = func_0x0c0adae4(iVar4);
    *(undefined4 *)(param_1 + 0x118) = 0;
    return iVar4;
  }
  uVar3 = 0x2cce0f98;
  func_0x0c0a9fa0(3,0x2cb3641c,0x4b);
  uVar5 = func_0x0c0a8480();
  *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x50) = (int)uVar5;
  *(undefined4 *)(uVar3 + 0x40) = 0x2cb348d4;
  *(undefined4 *)(bVar1 + 0x4c) = 0x2cb348d4;
  uVar3 = uVar3 >> 0x1e;
  iVar4 = func_0x0c0adabc(0x84);
  if (uVar3 < 4) {
    *(undefined1 *)(iVar4 + 0x80) = *(undefined1 *)(uVar3 + 0x2cce0e84);
    iVar2 = func_0x0c0c7800(0,0,0,iVar4,uVar3,0,0,0);
    if (iVar2 == 0) {
      return iVar4;
    }
  }
  else {
    func_0x0c097b70(uVar3);
  }
  iVar4 = func_0x0c097ba4();
  if (*(int *)(iVar4 + 0x2c) != 0) {
    if (*(int *)(iVar4 + 0x78) == 0) {
      func_0x0c0adae4(*(int *)(iVar4 + 0x2c));
    }
    else {
      func_0x0c0adae4();
      *(undefined4 *)(iVar4 + 0x78) = 0;
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    iVar2 = func_0x0c0c77a0(iVar4);
    if (iVar2 != 0) {
      func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68,0x2cb36508,iVar2);
      func_0x0c09a7c8(iVar2);
    }
  }
  iVar4 = func_0x0c0adae4(iVar4);
  return iVar4;
}


