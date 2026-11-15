//  @ 0xc28e664  (thumb)

undefined4 FUN_0c28e664(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_48;
  
  if (param_3 == 2) {
    puVar3 = &UNK_0c30f1b1;
  }
  else {
    puVar3 = &UNK_0c30f23d;
  }
  func_0x0c4349c0(auStack_70,0,0x50);
  iVar2 = *piRam200cea38;
  iVar1 = func_0x0c3d31a4(param_1,iVar2,puVar3,auStack_70);
  if ((iVar1 < 0) || (iStack_50 == 0)) {
    func_0x0c06b0e8(3,0x2c6c4e12,0x2c6c4dc9,0x2c6c60e9,iVar2,param_3);
  }
  else {
    if (piStack_48 != (int *)0x0) {
      if ((*(int **)(param_4 + 0x28) == (int *)0x0) || (*piStack_48 != **(int **)(param_4 + 0x28)))
      {
        if (iVar2 != param_2) {
          func_0x0c46f824(param_4);
        }
        *(int **)(param_4 + 0x28) = piStack_48;
        *(undefined4 *)(param_4 + 0xc) = uStack_64;
        *(undefined4 *)(param_4 + 8) = uStack_68;
        func_0x0c4349f0(param_4 + 0x14,auStack_5c);
      }
      else {
        *(undefined4 *)(param_4 + 0x1c) = uStack_54;
        func_0x0c46f824(param_4);
      }
      return 0;
    }
    func_0x0c06b0e8(3,0x2c6c4e3a,0x2c6c4dc9,0x2c6c60e9,param_3);
    func_0x0c46f824(param_4);
    *(int **)(param_4 + 0x28) = piStack_48;
    *(undefined4 *)(param_4 + 0xc) = uStack_64;
    *(undefined4 *)(param_4 + 8) = uStack_68;
    func_0x0c4349f0(param_4 + 0x14,auStack_5c);
  }
  return 0xffffffff;
}


