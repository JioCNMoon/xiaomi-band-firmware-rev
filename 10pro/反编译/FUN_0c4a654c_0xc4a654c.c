// FUN_0c4a654c @ 0xc4a654c  (thumb)

void FUN_0c4a654c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 uStack_68;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    iVar2 = func_0x0c4c8310(param_1);
    iVar3 = FUN_0c3ff490();
    pcVar1 = pcRam200eb6e4;
    if (iVar3 == 0) {
      iVar2 = *(int *)(iVar2 * 0x1c + 0x200d3644);
    }
    else {
      iVar2 = *(int *)(iVar2 * 0x1c + 0x200d3548);
    }
    if (iVar2 != 0x20001) {
      func_0x0c4c8980(auStack_44,0);
      uStack_40 = (undefined2)iVar2;
      uStack_3e = 0x16;
      (*pcVar1)(auStack_44);
      return;
    }
    func_0x0c4c8980(auStack_70,0);
    uStack_68 = 8;
    iStack_6c = iVar2;
    (*pcVar1)(auStack_70);
    func_0x0c4c8980(auStack_44,0);
    uStack_3e = 0x16;
    uStack_38 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_44);
  }
  return;
}


