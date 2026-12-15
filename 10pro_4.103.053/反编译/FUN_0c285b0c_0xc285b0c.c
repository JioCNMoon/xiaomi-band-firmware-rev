// FUN_0c285b0c @ 0xc285b0c  (thumb)

undefined4 FUN_0c285b0c(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bStack_21;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffea;
  }
  iVar4 = 0;
  piVar5 = (int *)0x2cd93d7c;
  iVar3 = 0x2cbe65ec;
  do {
    iVar1 = FUN_0c200dc4(iVar3,&bStack_21);
    if (iVar1 == 0) {
      FUN_0ca4ef40(7,0,0x2cbe65f4,0x3a,iVar3,bStack_21);
      if ((int)((uint)bStack_21 << 0x1d) < 0) break;
    }
    piVar5 = piVar5 + 3;
    iVar3 = *piVar5;
    iVar4 = iVar4 + 1;
  } while (iVar3 != 0);
  uVar2 = *(undefined4 *)(iVar4 * 0xc + 0x2cd93d80);
  *param_1 = *(undefined1 *)(iVar4 * 0xc + 0x2cd93d84);
  FUN_0ca4ef40(7,0,0x2cbe6630,0x51,iVar3,uVar2);
  return 0;
}


