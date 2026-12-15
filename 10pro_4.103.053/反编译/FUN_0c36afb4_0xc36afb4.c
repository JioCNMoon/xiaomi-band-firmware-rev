// FUN_0c36afb4 @ 0xc36afb4  (thumb)

undefined4 FUN_0c36afb4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [12];
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  iVar2 = FUN_0c347cb4(param_3[1],auStack_20);
  if (iVar2 < 0) {
    return 0xfffffffb;
  }
  iVar3 = FUN_0ca4803c(*param_3);
  iVar2 = iRam20102f74;
  if (((iVar3 == 2) || (iVar2 = iRam20102f70, iVar3 == 3)) || (iVar2 = iRam20102f78, iVar3 == 1)) {
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc03510,iVar3);
    }
    else {
      if (param_2 == 2) {
        bVar1 = 1;
      }
      else {
        bVar1 = FUN_0ca4803c(param_3[2]);
        if (4 < bVar1) goto LAB_0c36b01c;
      }
      iVar2 = FUN_0c34f580(iVar2,auStack_20,bVar1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar4 = 0xfffffff7;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc034ec,iVar3);
LAB_0c36b01c:
    uVar4 = 0xfffffffc;
  }
  return uVar4;
}


