// FUN_0c696054 @ 0xc696054  (thumb)

void FUN_0c696054(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puStack_b8;
  undefined1 auStack_b4 [36];
  int iStack_90;
  undefined *puStack_68;
  undefined1 auStack_64 [24];
  undefined1 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_b4,0,0x4c);
    puStack_b8 = &UNK_0c696b29;
    iStack_90 = param_1;
    func_0x0c596e18(auStack_64,0,0x4c);
    uStack_4c = 2;
    uStack_48 = 0xc695df9;
    puStack_68 = &UNK_0c696315;
    iStack_40 = param_1;
    uVar1 = FUN_0c894748(iVar2,&puStack_b8);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = FUN_0c894748(*(undefined4 *)(param_1 + 0x24),&puStack_68);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    FUN_0c894cf0(*(undefined4 *)(param_1 + 0x24));
    func_0x0c595e50(*(undefined4 *)(param_1 + 0x24),&UNK_0c69625d,0xd,param_1);
    iVar2 = FUN_0c895424(*(undefined4 *)(param_1 + 0x24));
    *(int *)(param_1 + 0x30) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc64258,0x2cc63b64,0x2cdced20);
      return;
    }
    FUN_0c885e8c(iVar2,1);
    FUN_0c886488(*(undefined4 *)(param_1 + 0x30),1);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x30),8,0xfffffffc,0);
  }
  return;
}


