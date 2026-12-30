// FUN_0c1733d8 @ 0xc1733d8  (thumb)

void FUN_0c1733d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c1733f0;
  func_0x0c4c83c0(0x11,0x2cccfd7a);
  uVar1 = 0x324;
  param_3 = 0x2cccfd8e;
  while( true ) {
    uVar4 = FUN_0c124180(0x2ccdaf37,uVar1);
LAB_0c1733f0:
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    iVar3 = *(int *)((int)uVar4 * 0xc + 0x2ccdb008);
    if (((*(int *)(iVar3 + 0x38) << 0x19 < 0) || (-1 < iVar2 << 0x19)) ||
       (*(char *)(param_3 + 0x200ff558) == -1)) break;
    func_0x0c4c83c0(0x11,0x2cccfe29,0x2ccdaf37);
    uVar1 = 0x32a;
    param_3 = 0x2cccff89;
  }
  *(int *)(iVar3 + 0x38) = iVar2;
  return;
}


