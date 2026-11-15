// FUN_0c4a61dc @ 0xc4a61dc  (FUN_0c3a2658)

void FUN_0c4a61dc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  cVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if ((iVar2 == 0) || (iVar3 = func_0x0c4c8fb0(), iVar3 == 0)) {
        func_0x0c9d9860(0x160038);
      }
      else {
        func_0x0c4c8980(auStack_3c,0);
        uStack_38 = CONCAT22(0xf,(undefined2)uStack_38);
        (*pcRam200eb6e0)(auStack_3c);
        func_0x0c4c7ed0(&UNK_0c5651a5,200,0);
        func_0x0c4a4cd0(iVar2,0x16);
      }
    }
    return;
  }
  func_0x0c4a60f8(0);
  func_0x0c4c8980(auStack_68,0,0x2c);
  uStack_62 = 0xf;
  (*pcRam200eb6e0)(auStack_68);
  func_0x0c4c8980(auStack_3c,0);
  uStack_38 = 0x1d0001;
  (*pcRam200eb6e0)(auStack_3c);
  func_0x0c4c8980(auStack_3c,0);
  uStack_38 = 0x1d0002;
  (*pcRam200eb6e0)(auStack_3c);
  func_0x0c9d9860(0x160038);
  return;
}


