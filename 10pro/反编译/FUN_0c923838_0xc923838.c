// FUN_0c923838 @ 0xc923838  (thumb)

void FUN_0c923838(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = func_0x0ca002b8(*(undefined4 *)(param_1 + 0x14));
  uVar2 = func_0x0ca00e08(uVar2,0,1);
  uVar3 = func_0x0ca002b8(*(undefined4 *)(param_1 + 0x14));
  uVar3 = func_0x0ca00e08(uVar3,0,2);
  iVar4 = *(int *)(param_1 + 0x25c);
  *(undefined4 *)(iVar4 + 4) = uVar2;
  *(undefined4 *)(iVar4 + 8) = uVar3;
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),1);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar4 = func_0x0ca002b8(uVar5);
  if (iVar4 == 0) {
    func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cca719c,0x2cb349dc);
    cVar1 = *(char *)(param_1 + 0x260);
  }
  else {
    iVar4 = func_0x0ca00838();
    func_0x0ca006e8(uVar5,iVar4 + -1);
    cVar1 = *(char *)(param_1 + 0x260);
  }
  if (cVar1 != '\x02') {
    return;
  }
  func_0x0ca003b0(*(undefined4 *)(param_1 + 0x14),uVar2,uVar3);
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x14),9,0);
  return;
}


