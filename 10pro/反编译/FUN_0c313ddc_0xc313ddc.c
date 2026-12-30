// FUN_0c313ddc @ 0xc313ddc  (thumb)

int FUN_0c313ddc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined1 auStack_98 [104];
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c4c8980(param_2,0,0x80);
    func_0x0c4c8980(auStack_a8,0,0x90);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_a0 = 1;
    iStack_30 = -1;
    iStack_2c = -1;
    iVar1 = FUN_0c313b54(uVar2,auStack_a8);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5bb60,0x2cd00c98,0x114,uVar2);
      return iVar1;
    }
    if (iStack_2c == -1 && iStack_30 == -1) {
      func_0x0c4c8980(param_1 + 0x178,0,0x80);
      uVar3 = *(undefined4 *)(param_1 + 0x164);
      FUN_0c131664(auStack_f0);
      uVar2 = FUN_0c134990(auStack_f0);
      FUN_0c130f94(auStack_e8,0x40,0x2cb5bb14,uVar2);
      FUN_0c12a8bc(param_1,0x100,0x2cb5bb24,uVar3,auStack_e8);
      iVar1 = FUN_0c130c74(param_1,0x2f);
      FUN_0c12a8bc(param_2,0x60,0x2cb417c4,iVar1 + 1);
    }
    else {
      func_0x0c4c8db0(param_2,auStack_98);
    }
    iVar1 = 0;
  }
  return iVar1;
}


