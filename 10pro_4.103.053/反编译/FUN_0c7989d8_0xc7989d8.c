// FUN_0c7989d8 @ 0xc7989d8  (thumb)

void FUN_0c7989d8(uint param_1,undefined4 *param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar3 = iRam200e5328;
  if ((iRam200e5328 < 1) &&
     (iVar3 = FUN_0c5f323c(0x200e518c,0x200e519c,0x200e51a4,0x184), iVar3 < 1)) {
    return;
  }
  iRam200e5328 = iVar3;
  uVar6 = (uint)bRam200e51a5;
  if (uVar6 < 0x21) {
    uVar4 = uVar6;
    if (uVar6 == 0) goto LAB_0c798a7e;
  }
  else {
    uVar4 = 0x20;
    FUN_0ca4ef40(4,0,0x2cc96a40,0x2cc966e4,0x2cde21dc,uVar6,0x20);
    bRam200e51a5 = 0x20;
  }
  uVar6 = 0;
  iVar3 = 0x200e518c;
  do {
    puVar1 = (ushort *)(iVar3 + 0x1c);
    iVar3 = iVar3 + 0xc;
    if ((uint)*puVar1 == (param_1 & 0xffff)) {
      uVar5 = *(undefined4 *)(uVar6 * 0xc + 0x200e51ac);
      *param_2 = uVar5;
      uVar2 = *(undefined4 *)(uVar6 * 0xc + 0x200e51b0);
      param_2[1] = uVar2;
      FUN_0ca4ef40(6,0,0x2cc96a78,0x2cc966e4,0x2cde21dc,param_1,uVar5,uVar2);
      return;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < uVar4);
LAB_0c798a7e:
  FUN_0ca4ef40(6,0,0x2cc96aa8,0x2cc966e4,0x2cde21dc,param_1,uVar4);
  return;
}


