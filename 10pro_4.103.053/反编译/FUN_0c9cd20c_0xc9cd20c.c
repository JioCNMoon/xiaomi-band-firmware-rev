// FUN_0c9cd20c @ 0xc9cd20c  (thumb)

undefined4 FUN_0c9cd20c(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  func_0x0cbbb1d0(param_1,0x13,param_2);
  func_0x0cbbb368(param_1);
  FUN_0c9cd1d4(param_1);
  iVar2 = FUN_0c9cd1b0(param_1);
  uVar3 = iVar2 >> 4;
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8);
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


