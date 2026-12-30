// FUN_0c27b488 @ 0xc27b488  (thumb)

short FUN_0c27b488(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  uVar3 = 0;
  sVar4 = 0;
  do {
    uVar1 = FUN_0c27b46c(uVar3 & 0xff);
    iVar2 = (*param_1)(uVar3,uVar1,param_2);
    if (iVar2 != 0) {
      sVar4 = sVar4 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x9e);
  return sVar4;
}


