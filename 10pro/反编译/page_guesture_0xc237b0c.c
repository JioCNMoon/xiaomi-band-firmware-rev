// page_guesture @ 0xc237b0c  (FUN_0c3a2658)

void page_guesture(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [260];
  
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x18) + 0x1c4) + 0x44) & 0x800) == 0) {
    iVar4 = *(int *)(param_1 + 8);
    uStack_1a0 = 0x80;
    func_0x0c4c8980(auStack_198);
    iVar4 = postalAddress(*(undefined4 *)(iVar4 + 0x94),auStack_198,&uStack_1a0);
    if (iVar4 != 0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      uVar3 = *puVar1;
      uVar2 = func_0x0c2613d4(uVar3,auStack_118,0x100);
      func_0x0c23f74c(param_2,0x2cb40c70,uVar3,uVar2);
      return;
    }
    iVar4 = func_0x0c23ba18(auStack_198,uStack_1a0,*(int *)(param_1 + 0xc) + 0xb0,auStack_19c);
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      uVar3 = *puVar1;
      puVar1 = (undefined4 *)func_0x0c1245bc();
      uVar2 = func_0x0c2613d4(*puVar1,auStack_118,0x100);
      func_0x0c23f74c(param_2,0x2cb40c98,uVar3,uVar2);
    }
  }
  return;
}


