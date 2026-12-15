// FUN_0cb535c2 @ 0xcb535c2  (thumb)

void FUN_0cb535c2(short *param_1,short *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_1[2] * (int)param_2[2] +
          (int)*param_1 * (int)*param_2 + (int)param_1[1] * (int)param_2[1] + 0x40;
  iVar4 = iVar3 >> 7;
  iVar3 = iVar3 * 0x200 >> 0x10;
  uVar1 = FUN_0cb58104(0x40000000 - iVar3 * iVar3);
  iVar3 = FUN_0cb58190(uVar1,iVar3);
  if (0x1680 < iVar3) {
    iVar3 = iVar3 + -0x5a00;
  }
  if (iVar4 < 0x8000) {
    if (iVar4 == 0) {
      *param_3 = 0;
      return;
    }
    if (iVar4 != -0x8000 && iVar4 + 0x8000 < 0 == SCARRY4(iVar4,0x8000)) {
      *param_3 = (short)iVar3;
      return;
    }
    uVar2 = 0xe980;
  }
  else {
    uVar2 = 0x1680;
  }
  *param_3 = uVar2;
  return;
}


