// FUN_0c161594 @ 0xc161594  (FUN_0c3a2658)

undefined4 FUN_0c161594(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  func_0x0c4c9228(param_1,0x13,param_2);
  func_0x0c4c8788(param_1);
  F8f(param_1);
  iVar2 = func_0x0c1614cc(param_1);
  uVar3 = iVar2 >> 4;
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134);
  cVar1 = *(char *)(iVar2 + 5);
  if (cVar1 == '\x02') {
    uVar3 = uVar3 & 7;
    if (uVar3 == 0) {
      return 0;
    }
    bVar5 = uVar3 == 7;
  }
  else {
    if (cVar1 == '\x03') {
      uVar3 = uVar3 & 7;
    }
    else {
      uVar3 = uVar3 & 3;
    }
    if (uVar3 == 0) {
      return 0;
    }
    bVar5 = uVar3 == 2;
  }
  if (bVar5) {
    uVar4 = 0x12;
  }
  else if (*(byte *)(iVar2 + 6) < uVar3) {
    uVar4 = 0x11;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


