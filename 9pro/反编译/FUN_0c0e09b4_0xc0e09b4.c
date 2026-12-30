// FUN_0c0e09b4 @ 0xc0e09b4  (thumb)

void FUN_0c0e09b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_184 [352];
  
  if (param_1 != 0) {
    func_0x0c4349c0(auStack_184,0,0x15c);
    for (iVar3 = 0; iVar3 < param_2 + -1; iVar3 = iVar3 + 1) {
      iVar2 = param_1;
      for (iVar4 = 0; iVar4 < (param_2 + -1) - iVar3; iVar4 = iVar4 + 1) {
        iVar1 = iVar2 + 0x15c;
        if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar2 + 0x174)) {
          func_0x0c4349f0(auStack_184,iVar2,0x15c);
          func_0x0c4349f0(iVar2,iVar1,0x15c);
          func_0x0c4349f0(iVar1,auStack_184,0x15c);
        }
        iVar2 = iVar1;
      }
    }
  }
  return;
}


