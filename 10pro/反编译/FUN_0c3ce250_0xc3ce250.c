// FUN_0c3ce250 @ 0xc3ce250  (thumb)

int FUN_0c3ce250(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3e [42];
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    auStack_58[0] = uRam2cb7d224;
    auStack_58[1] = uRam2cb7d228;
    auStack_58[2] = uRam2cb7d22c;
    auStack_58[3] = uRam2cb7d230;
    uStack_48 = uRam2cb7d234;
    uStack_44 = uRam2cb7d238;
    uStack_40 = uRam2cb7d23c;
    func_0x0c4c8980(auStack_3e,0,0x26);
    FUN_0c36f824(auStack_58);
    iVar1 = func_0x0c4c85b0(auStack_58);
    FUN_0c12a8bc(iVar1 + (int)auStack_58,iVar1 + -1,0x2cb417c4,param_1);
    iVar1 = FUN_0c110a98(auStack_58,param_2 | 0x400,0x1b6);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb741ac,0x2cb7ce68,*puVar2);
    }
    FUN_0c130d20(6,0x2cb741b8,0x2cb7ce68,auStack_58,iVar1);
  }
  return iVar1;
}


