// FUN_0c36af14 @ 0xc36af14  (thumb)

undefined4 FUN_0c36af14(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [8];
  
  iVar2 = FUN_0c347cb4(param_3[1],auStack_18);
  if (iVar2 < 0) {
LAB_0c36af82:
    uVar4 = 0xfffffffb;
  }
  else {
    iVar3 = FUN_0ca4803c(*param_3);
    iVar2 = iRam20102f74;
    if (((iVar3 != 2) && (iVar2 = iRam20102f70, iVar3 != 3)) && (iVar2 = iRam20102f78, iVar3 != 1))
    {
      FUN_0ca4ef40(6,0,0x2cc034ec,iVar3);
      return 0xfffffffc;
    }
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc03510,iVar3);
    }
    else {
      bVar1 = FUN_0ca4803c(param_3[2]);
      if (3 < bVar1 - 1) goto LAB_0c36af82;
      iVar2 = FUN_0c34f5c0(iVar2,auStack_18,0xff);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar4 = 0xfffffff7;
  }
  return uVar4;
}


