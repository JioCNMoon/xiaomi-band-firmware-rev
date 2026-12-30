// FUN_0c47bbe0 @ 0xc47bbe0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47bbe0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cStack_d1;
  undefined1 auStack_d0 [188];
  
  FUN_0c130d20(6,0x2cba4274,0x2cba48a8,0x2cd231fc);
  iVar1 = FUN_0c31ae94(0x2cba4298,0);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    iVar3 = 1;
  }
  FUN_0c130d20(4,0x2cba42b4,0x2cba48a8,0x2cd231fc,iVar3);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cba42d4,0x2cba48a8,0x2cd231fc,iVar3);
    return;
  }
  func_0x0c4c8980(auStack_d0,0,0xb8);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba42fc,0x2cba3ee8,0x2cd231fc,iVar3);
    return;
  }
  piVar2 = (int *)func_0x0c4c7a40(0x14);
  if (piVar2 != (int *)0x0) {
    func_0x0c4c9520(piVar2,0,0x14);
    *piVar2 = param_1;
    FUN_0c9d8e34(auStack_d0,1);
    FUN_0c9d989c(auStack_d0,0x280000);
    FUN_0c9d98ac(auStack_d0,9);
    FUN_0c9d987c(auStack_d0,1);
    FUN_0c9d8db4(auStack_d0,0);
    FUN_0c9d8dec(auStack_d0,1);
    FUN_0c9d8e04(auStack_d0,1);
    FUN_0c9d8e1c(auStack_d0,1);
    FUN_0c9d8dcc(auStack_d0,0x3e);
    FUN_0c9d8ddc(auStack_d0,0x3e);
    FUN_0c9d986c(auStack_d0,piVar2);
    FUN_0c9d8d44(auStack_d0,&UNK_0c53aff9);
    FUN_0c9d8d64(auStack_d0,&UNK_0c53afb9);
    FUN_0c9d8d74(auStack_d0,&UNK_0c53af91);
    FUN_0c9d8d54(auStack_d0,&UNK_0c53b611);
    FUN_0c9d8cfc(auStack_d0,1);
    FUN_0c9d8cd4(auStack_d0,&UNK_0c53af71);
    iVar3 = FUN_0c52af84();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb9e99c,0x2cb891ac,0x2cd231fc);
      FUN_0c52b1e0();
      FUN_0c52af70(0);
    }
    cStack_d1 = '\f';
    iVar3 = FUN_0c52b0a8(0x2cba4350,&cStack_d1);
    if (iVar3 == -1) {
      FUN_0c130d20(3,0x2cba436c,0x2cba48a8,0x2cd231fc,(int)cStack_d1);
      FUN_0c52b020(0);
      FUN_0c4056bc();
      FUN_0c9d988c(auStack_d0,0xc,1);
    }
    else {
      if (iVar3 != 0) {
        return;
      }
      FUN_0c130d20(3,0x2cba438c,0x2cba48a8,0x2cd231fc,(int)cStack_d1);
      FUN_0c52b020(1);
      FUN_0c52af98(1);
      FUN_0c4056b0();
      FUN_0c9d988c(auStack_d0,(int)cStack_d1,0);
    }
    iVar3 = FUN_0c9d8e7c(auStack_d0);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cba43b8,0x2cba48a8,0x2cd231fc);
      return;
    }
    FUN_0c130d20(3,_FUN_0c47be20,0x2cba48a8,0x2cd231fc);
    return;
  }
  FUN_0c130d20(3,0x2cba4320,0x2cba3ee8,0x2cd231fc,iVar3);
  return;
}


