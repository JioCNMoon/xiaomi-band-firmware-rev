// FUN_0c80c468 @ 0xc80c468  (thumb)

undefined4 FUN_0c80c468(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_11c [2];
  undefined1 uStack_11a;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c909348(0x20119f74);
  iVar5 = *(int *)(iVar1 + 0xc);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c595d58(uVar2,iVar1,0);
  if (*(char *)(param_2 + 0x19) == '\x01') {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 0x99;
  }
  _auStack_11c = CONCAT12(uVar4,CONCAT11(uVar4,uVar4));
  func_0x0c5966a0(uVar2,_auStack_11c,0);
  func_0x0c596248(uVar2,0x144,0x200007d1);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596e18(auStack_118,0,0xff);
  if ((*(char *)(param_2 + 0x14) == '\0') || (*(char *)(param_2 + 0x15) == '\0')) {
    FUN_0ca46938(auStack_118,0xff,0x2cbe8de4,*(undefined4 *)(param_2 + 0x10));
  }
  else {
    FUN_0ca46938(auStack_118,0xff,0x2cc73cb8,*(undefined4 *)(param_2 + 0x10));
  }
  func_0x0c595c20(uVar2,auStack_118);
  func_0x0c5974f0(uVar2);
  iVar3 = func_0x0c596fa0(uVar2);
  iVar1 = iVar5 * 3;
  if (iVar3 != iVar1 && iVar3 + iVar5 * -3 < 0 == SBORROW4(iVar3,iVar1)) {
    func_0x0c596670(uVar2);
    func_0x0c596ca0(uVar2,1);
    return uVar2;
  }
  return uVar2;
}


