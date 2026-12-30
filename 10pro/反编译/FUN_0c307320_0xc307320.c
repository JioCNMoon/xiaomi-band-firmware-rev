// FUN_0c307320 @ 0xc307320  (thumb)

undefined4 FUN_0c307320(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uStack_3e;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [24];
  
  iVar3 = FUN_0c2e8fd4(*param_3,auStack_3c);
  if (iVar3 < 0) {
    uVar5 = 0xfffffffb;
  }
  else {
    sVar1 = FUN_0c12bcd8(param_3[1]);
    iVar3 = (int)sVar1;
    if (param_2 == 3) {
      uVar2 = sgateway(param_3[2],0,0x10);
    }
    else {
      uVar2 = 0x1101;
    }
    FUN_0c2e9420(auStack_34,uVar2);
    iVar4 = m1_sector_gather(param_1,uRam20105118,auStack_3c,iVar3,auStack_34,&uStack_3e);
    if (iVar4 == 0) {
      FUN_0c12a810(0x2cb5a308,0x2cd003ec,*param_3,iVar3,uStack_3e,uVar2);
      uVar5 = 0;
    }
    else {
      FUN_0c12a810(0x2cb5a2e4,iVar3);
      uVar5 = 0xfffffff7;
    }
  }
  return uVar5;
}


