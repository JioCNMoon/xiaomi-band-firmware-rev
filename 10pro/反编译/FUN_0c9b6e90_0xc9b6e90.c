// FUN_0c9b6e90 @ 0xc9b6e90  (thumb)

int FUN_0c9b6e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam2013fe38 != 0) {
    func_0x0ca01140(iRam2013fe38,0,param_3,param_4,param_4);
    FUN_0c9b5fe0(iRam2013fe38,1);
    iVar2 = iRam2013fe44;
    cVar1 = cRam2013fe40;
    cRam2013fe40 = cVar1;
    if ((iRam2013fe44 != 0) && (cRam2013fe40 == '\0')) {
      cRam2013fe40 = 1;
      uVar3 = FUN_0c404d00();
      func_0x0ca01140(iVar2,uVar3);
      func_0x0ca00d38(iRam2013fe44);
      FUN_0c9b5fe0(iRam2013fe44,0);
      cRam2013fe40 = cVar1;
    }
  }
  return iRam2013fe38;
}


