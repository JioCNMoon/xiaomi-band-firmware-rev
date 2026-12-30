// FUN_0c3ca6a8 @ 0xc3ca6a8  (thumb)

void FUN_0c3ca6a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c2297ac(0x2ccf2e2c,0);
  if (-1 < iVar1) {
    FUN_0c130d20(6,0x2cb7cf28,0x2cb7ce68,param_1);
    uStack_18 = 8;
    uStack_14 = 0;
    uStack_1c = 4;
    switch(param_1) {
    case 1:
      uStack_18 = 2;
      break;
    case 2:
      uStack_18 = 4;
      break;
    case 3:
      break;
    case 4:
      uStack_18 = 0x10;
      break;
    default:
      FUN_0c130d20(3,0x2cb7cf38,0x2cb7ce68,param_1);
      return;
    }
    iVar2 = FUN_0c22982c(iVar1,0xa6c,&uStack_1c);
    FUN_0c229650(iVar1);
    if (iVar2 == 0) {
      uRam200ce7d8 = (undefined1)uStack_18;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7cf48,0x2cb7ce68,*puVar3);
    }
  }
  return;
}


