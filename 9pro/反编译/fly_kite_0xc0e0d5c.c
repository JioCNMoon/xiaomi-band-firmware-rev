// fly_kite @ 0xc0e0d5c  (thumb)

int fly_kite(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_70 [44];
  undefined1 auStack_44 [48];
  
  uVar3 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < uVar3) {
    iVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0xc) - uVar3 < 0x15181) {
    func_0x0c4349c0(auStack_44,0);
    func_0x0c4349c0(auStack_70,0,0x2c);
    func_0x0c476a64(uVar3 + 0x5460,0,(int)*(char *)(param_1 + 0x13),auStack_44);
    func_0x0c476a64(*(int *)(param_1 + 0xc) + 0x5460,0,(int)*(char *)(param_1 + 0x13),auStack_70);
    iVar1 = FUN_0c0e0bdc(auStack_44);
    iVar2 = FUN_0c0e0bdc(auStack_70);
    iVar1 = iVar1 - iVar2;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


