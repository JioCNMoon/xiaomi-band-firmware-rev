// FUN_0c433c78 @ 0xc433c78  (FUN_0c3a2658)

uint FUN_0c433c78(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int *piVar5;
  
  func_0x0c130d20(6,0x2cb937a4,0x2cb9406c,0x2cd1e3dc);
  func_0x0c4c8090(param_1);
  iVar1 = func_0x0c4c9448(param_1,0,0x14);
  if (iRam2010f10c == 0) {
    iVar6 = -iVar1;
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)0x2010f110;
    do {
      piVar5 = piVar4 + 1;
      iVar6 = *piVar4 + iVar3;
      iVar3 = iVar6 + iVar1;
      piVar4 = piVar5;
    } while ((int *)(iRam2010f10c * 4 + 0x2010f110) != piVar5);
  }
  iVar1 = func_0x0c4c9448(param_1,0,0x10);
  iVar3 = func_0x0c4c9448(param_1,0,0x11);
  uVar2 = iVar3 + iVar6 + iVar1;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}


