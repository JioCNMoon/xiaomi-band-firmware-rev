// FUN_0c3e4010 @ 0xc3e4010  (thumb)

void FUN_0c3e4010(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 auStack_3d [37];
  
  FUN_0c130d20(3,0x2cb7ffbc,0x2cb7ffb0,*(undefined4 *)(iRam2010bcfc + 0x80));
  if ((iRam2010bcfc == 0) || (*(int *)(iRam2010bcfc + 0x80) == 0)) {
    FUN_0c130d20(3,0x2cb7ffdc,0x2cb7ffb0,*(int *)(iRam2010bcfc + 0x80),*(undefined1 *)(param_1 + 4))
    ;
  }
  else {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar4 = 0x2cb7ffa4;
      piVar3 = (int *)(iRam2010bcfc + 0x74);
    }
    else {
      if (*(char *)(param_1 + 4) != '\x01') {
        FUN_0c130d20(3,0x2cb7cf6c,0x2cb7ffb0);
        return;
      }
      uVar4 = 0x2cb72d60;
      piVar3 = (int *)(iRam2010bcfc + 0x78);
    }
    auStack_58[0] = uRam2cb71820;
    auStack_58[1] = uRam2cb71824;
    auStack_58[2] = uRam2cb71828;
    auStack_58[3] = uRam2cb7182c;
    uStack_48 = uRam2cb71830;
    uStack_44 = uRam2cb71834;
    uStack_40 = uRam2cb71838;
    uStack_3e = uRam2cb7183a;
    func_0x0c4c8980(auStack_3d,0,0x25);
    FUN_0c36f824(auStack_58);
    iVar1 = func_0x0c4c85b0(auStack_58);
    FUN_0c12a8bc(iVar1 + (int)auStack_58,0x40 - iVar1,uVar4,*(undefined4 *)(iRam2010bcfc + 0x80));
    FUN_0c130d20(6,0x2cb7cf78,0x2cb7ffb0,auStack_58);
    iVar1 = FUN_0c110a98(auStack_58,0x416,0x1b6);
    *piVar3 = iVar1;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb741ac,0x2cb7ffb0,*puVar2);
      return;
    }
  }
  return;
}


