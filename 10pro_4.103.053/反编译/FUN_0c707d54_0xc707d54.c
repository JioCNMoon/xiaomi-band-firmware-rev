// FUN_0c707d54 @ 0xc707d54  (thumb)

void FUN_0c707d54(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [2];
  undefined1 uStack_22;
  uint uStack_20;
  int iStack_1c;
  
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x3c),0);
  func_0x0c596248(*(undefined4 *)(param_1 + 0x3c),0x128,0x200007d1);
  FUN_0ca61a5c(1,&uStack_20);
  if (-iStack_1c < (int)(uint)((uint)param_2[4] < uStack_20)) {
    uVar3 = 0x66;
  }
  else {
    uVar3 = 0xff;
  }
  _auStack_24 = CONCAT12(uVar3,CONCAT11(uVar3,uVar3));
  func_0x0c5966a0(*(undefined4 *)(param_1 + 0x3c),_auStack_24,0);
  if (*(char *)*param_2 == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    uVar1 = FUN_0ca41974(0x2cc4dd70);
    func_0x0c595c20(uVar4,uVar1);
  }
  else {
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x3c));
  }
  func_0x0c5974f0(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x3c));
  if ((0x8f < iVar2) && (*(char *)(param_1 + 0x58) == '\0')) {
    func_0x0c596ca0(*(undefined4 *)(param_1 + 0x3c),1);
    func_0x0c596248(*(undefined4 *)(param_1 + 0x3c),0x128,0x90);
    FUN_0c89d674(*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  FUN_0c89d674(*(undefined4 *)(param_1 + 0x3c));
  return;
}


