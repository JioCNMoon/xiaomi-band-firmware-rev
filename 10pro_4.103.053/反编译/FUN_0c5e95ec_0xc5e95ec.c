// FUN_0c5e95ec @ 0xc5e95ec  (thumb)

void FUN_0c5e95ec(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  cVar1 = cRam201041e1;
  if (*(char *)(param_2 + 8) != '\x1b') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3efc0,0x2cc3eeac,cRam201041e1);
  if (cVar1 != '\0') {
    FUN_0cb169d4();
    uVar2 = FUN_0cb169cc();
    FUN_0ca4ef40(6,0,0x2cc3ef90,0x2cc3eeac,uVar2);
    FUN_0cb17a24(0xc5e932d);
    if (*(char *)(param_1 + 0xcf9) != '\0') {
      FUN_0c5e9284(param_1);
    }
    *(undefined2 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    func_0x0c596e18(param_1 + 0x4e,0,0x5a0);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x5ee) = 7;
    *(undefined2 *)(param_1 + 0xcf8) = 1;
    return;
  }
  if (*(char *)(param_1 + 0xcf9) != '\0') {
    FUN_0c5e9284();
  }
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  func_0x0c596e18(param_1 + 0x4e,0,0x5a0);
  *(undefined1 *)(param_1 + 0x5ee) = 7;
  *(undefined2 *)(param_1 + 0xcf8) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_0c54f124(param_1,0x2cd80e50,0,0,unaff_r4,unaff_r5,unaff_r7);
  FUN_0c54f124(param_1,0x2ce0a7e0,0,0);
  FUN_0c54f124(param_1,uRam2cdbc564,0x32,0);
  FUN_0c54f124(param_1,0x2cd93e0c,0x19);
  if (iRam201492e0 != 0) {
    FUN_0ca57f88();
    iRam201492e0 = 0;
    if (iRam201492d8 != 0) {
      FUN_0ca57f88();
      iRam201492d8 = 0;
    }
  }
  return;
}


