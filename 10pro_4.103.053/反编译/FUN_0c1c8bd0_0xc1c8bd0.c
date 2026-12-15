// FUN_0c1c8bd0 @ 0xc1c8bd0  (thumb)

undefined4 FUN_0c1c8bd0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_28);
  if (iVar1 < 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0ca4803c(param_3[1]);
    uVar3 = FUN_0ca4803c(param_3[2]);
    iVar1 = FUN_0c3682fc(uVar2 & 0xff);
    if (iVar1 != 0) {
      iVar1 = FUN_0c3682fc(uVar3 & 0xff);
      if (iVar1 != 0) {
        FUN_0c34a804(param_1,auStack_28,uVar2 & 0xff,uVar3 & 0xff);
        return 0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cbc25a8,uVar2,uVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


