//  @ 0xc23abfc  (thumb)

void FUN_0c23abfc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_48 [8];
  char cStack_40;
  uint uStack_34;
  
  func_0x0c1ba740(auStack_48,*(undefined4 *)(iRam200cbd74 + 0xcc),0x38);
  uStack_34 = 0;
  iVar1 = iRam200cbd74;
  do {
    if (*(char *)(iVar1 + 0x10) != '\0') {
      uStack_34 = uStack_34 | *(uint *)(iVar1 + 0x14);
    }
    iVar1 = iVar1 + 0x1c;
  } while (iVar1 != iRam200cbd74 + 0xc4);
  cStack_40 = '\x01';
  uVar2 = *(undefined4 *)(*(int *)(iRam200cbd74 + 0xcc) + 0x14);
  if (*(int *)(*(int *)(iRam200cbd74 + 0xcc) + 0x40) == 4) {
    uVar3 = uVar2;
    uVar4 = uStack_34;
    uVar5 = uStack_34;
    func_0x0c06b0e8(6,0x2c6a60f5,0x2c6a5183,0x2c6a8438,uVar2,uVar2,uStack_34,uStack_34);
    if ((*(uint *)(*(int *)(iRam200cbd74 + 0xcc) + 0x14) == uStack_34) &&
       (*(char *)(*(int *)(iRam200cbd74 + 0xcc) + 8) == cStack_40)) goto LAB_0c23ac86;
    func_0x0c06b0e8(6,0x2c6a6121,0x2c6a5183,0x2c6a8438,uVar2,uVar3,uVar4,uVar5);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a6135,0x2c6a5183,0x2c6a8438,uVar2,uVar2,uStack_34,uStack_34);
  }
  func_0x0c1ba740(*(undefined4 *)(iRam200cbd74 + 0xcc),auStack_48,0x38);
LAB_0c23ac86:
  func_0x0c3c90b8();
  return;
}


