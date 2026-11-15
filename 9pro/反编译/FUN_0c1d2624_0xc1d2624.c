//  @ 0xc1d2624  (thumb)

void FUN_0c1d2624(int param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 0x2c) = param_2;
  *(char *)(param_1 + 0x2e) = param_3;
  *(undefined1 *)(param_1 + 0x2f) = 1;
  func_0x0c1ddcb8(*(undefined4 *)(param_1 + 0x24),0x20);
  uVar5 = 0;
  do {
    uVar4 = uVar5 & 0xffff;
    uVar5 = uVar5 + 1;
    func_0x0c1ddce4(*(undefined4 *)(param_1 + 0x24),uVar4,0x20);
  } while (uVar5 != 7);
  iVar1 = FUN_0c1d2558(param_2,(int)param_3);
  uVar5 = func_0x0c434dcc(param_2);
  uVar4 = iVar1 + uVar5;
  iVar1 = uVar5 + 1;
  while( true ) {
    if (uVar4 <= iVar1 - 1U) break;
    func_0x0c068350(param_1 + 0x110 + (iVar1 + 1) * 4,4,0x2c7af0ac,iVar1 - uVar5 & 0xff);
    iVar1 = iVar1 + 1;
  }
  iVar2 = FUN_0c1d2558(param_2,param_3 + -1);
  iVar1 = param_1 + 0x118;
  for (uVar6 = 0; uVar6 < uVar5; uVar6 = uVar6 + 1) {
    func_0x0c068350(iVar1,4,0x2c7af0ac,(iVar2 + (1 - uVar5) & 0xff) + uVar6 & 0xff);
    func_0x0c1ddce4(*(undefined4 *)(param_1 + 0x24),uVar6 + 7 & 0xffff,0x20);
    iVar1 = iVar1 + 4;
  }
  iVar1 = 1 - uVar4;
  for (; uVar4 < 0x2a; uVar4 = uVar4 + 1) {
    func_0x0c068350(param_1 + 0x118 + uVar4 * 4,4,0x2c7af0ac,iVar1 + uVar4);
    func_0x0c1ddce4(*(undefined4 *)(param_1 + 0x24),uVar4 + 7 & 0xffff,0x20);
  }
  FUN_0c1d2598(param_1);
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(short *)(iVar1 + 0x34) != -1) {
    uVar4 = uVar5 + 7 & 0xffff;
    if (uVar4 < *(ushort *)(iVar1 + 0x30)) {
      func_0x0c1ddbfe(iVar1);
      *(short *)(iVar1 + 0x34) = (short)(uVar5 + 7);
      func_0x0c1ddbfe(iVar1,uVar4);
    }
  }
  FUN_0c1bb38a(param_1);
  iVar1 = interconnect_state_clear(param_1);
  for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
    iVar3 = FUN_0c1c073c(param_1,iVar2);
    if (*(int *)(param_1 + 0x24) != iVar3) {
      FUN_0c1c0ad4(iVar3,0x1d,param_1);
    }
  }
  return;
}


