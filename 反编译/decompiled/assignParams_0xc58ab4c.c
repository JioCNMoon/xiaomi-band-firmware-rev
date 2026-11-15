/* assignParams @ 0xc58ab4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void assignParams(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  func_0x0c130d74(6,_DAT_0c58ab8c);
  uVar4 = func_0x0c4c8364();
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar3 = iRam0c58ab9c;
  uVar2 = uRam0c58ab98;
  uVar1 = uRam0c58ab94;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c58ab90;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  (**(code **)(iVar3 + 4))(unaff_r7 + 4);
  return;
}

