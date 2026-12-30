// FUN_0c0269bc @ 0xc0269bc  (FUN_0c3a2658)

void FUN_0c0269bc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_14;
  
  uVar4 = 0;
  iVar3 = 0x200b07b4;
  uStack_14 = param_2;
  do {
    uVar1 = func_0x0c026104(uVar4 & 0xff);
    uVar1 = uVar1 & 0xfff | 0x3000;
    func_0x0c023edc(uVar1,(int)&uStack_14 + 2);
    uVar2 = *(ushort *)(iVar3 + 4) | uStack_14._2_2_;
    if ((uStack_14._2_2_ & *(ushort *)(iVar3 + 2)) == 0) {
      uVar2 = uVar2 & ~*(ushort *)(iVar3 + 6);
    }
    else {
      uVar2 = uVar2 | *(ushort *)(iVar3 + 6);
    }
    uVar4 = uVar4 + 1;
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c023f8c(uVar1);
    iVar3 = iVar3 + 0x16;
  } while (uVar4 != 7);
  return;
}


