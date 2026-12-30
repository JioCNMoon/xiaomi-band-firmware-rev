// FUN_0c249288 @ 0xc249288  (thumb)

void FUN_0c249288(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc874 + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    func_0x0c4349c0(auStack_68,0,0x2c);
    uStack_64 = 0x20001;
    uStack_60 = 8;
    uStack_5c = 2;
    FUN_0c3ca7b4(auStack_68);
    func_0x0c4349c0(auStack_3c,0);
    uStack_36 = 0x16;
    uStack_30 = 0x200a0204;
    FUN_0c3cd6a8(auStack_3c);
    FUN_0c20ffb8();
  }
  return;
}


