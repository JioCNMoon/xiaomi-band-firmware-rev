// FUN_0c9882bc @ 0xc9882bc  (thumb)

void FUN_0c9882bc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  func_0x0ca010e8(param_1,0x4b,0);
  if (*(int *)(param_1 + 8) != 0) {
    puVar1 = (undefined4 *)func_0x0ca00dd0(*(int *)(param_1 + 8) + 0xc,0);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0ca002b0(*(int *)(param_1 + 8) + 0xc);
      return;
    }
    iVar2 = *(int *)(param_1 + 8) + 0xc;
    if ((undefined *)*puVar1 == &UNK_0ca75c71) {
      uVar4 = puVar1[1];
      uVar3 = puVar1[2];
      func_0x0ca002b0(iVar2);
      func_0x0ca002d0(param_1,&UNK_0ca75c71,uVar3 & 0xffff,uVar4);
      return;
    }
    func_0x0ca002b0(iVar2);
  }
  return;
}


