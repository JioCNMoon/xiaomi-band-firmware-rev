// FUN_0c72e170 @ 0xc72e170  (thumb)

char FUN_0c72e170(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined1 auStack_2b8 [68];
  undefined4 uStack_274;
  undefined2 uStack_270;
  
  iVar1 = iRam2010c940;
  if (iRam2010c940 == 0) {
    return '\x01';
  }
  uVar5 = *param_1;
  puVar4 = (undefined4 *)param_1[1];
  uVar6 = 0x40;
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (iVar1 != 0) {
    uStack_274 = *puVar4;
    uStack_270 = *(undefined2 *)(puVar4 + 1);
    cVar2 = FUN_0c34ba98(iVar1,auStack_2f4,0x58);
    if (cVar2 != '\0') {
      return '\x01';
    }
    uVar3 = func_0x0c5975d8(auStack_2b8);
    if (uVar3 < 0x41) {
      uVar6 = func_0x0c5975d8(auStack_2b8);
    }
    func_0x0c595e30(uVar5,auStack_2b8,uVar6);
    if (cStack_2e8 != '\0') {
      cStack_2e8 = '\x01';
    }
    return cStack_2e8;
  }
  return '\0';
}


