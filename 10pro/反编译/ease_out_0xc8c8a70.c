// ease_out @ 0xc8c8a70  (FUN_0c3a2658)

void ease_out(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = param_2[5];
  if (*(int *)(param_1 + 4) == 0) {
    func_0x0ca008a0();
    uVar1 = func_0x0ca00b18();
  }
  else {
    uVar1 = func_0x0c8aad48();
  }
  func_0x0ca00748(iVar2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0xd8);
  if (pcVar3 == (code *)&UNK_0c987e4d) {
    pcVar3 = *(code **)(*param_2 + 0xfc);
    if (pcVar3 == (code *)&UNK_0c984551) {
      return;
    }
    (*pcVar3)(param_2,0x83,0);
    return;
  }
  (*pcVar3)(param_2,0x83,0);
  return;
}


