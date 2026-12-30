// FUN_0c06fa68 @ 0xc06fa68  (thumb)

undefined4 FUN_0c06fa68(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (0x5b < param_1 - 2U) {
    param_3 = (int *)0x0;
    uVar3 = FUN_0c064b8a(0x2c5e5b07,0xf9,0,param_4,param_4);
  }
  piVar1 = (int *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  if (0xf < iVar2) {
    *piVar1 = param_4 + ((int)(iVar2 - 0x10U) >> 5) * 4 + -0x1fff1f00;
    iVar2 = 1 << (iVar2 - 0x10U & 0x1f);
    goto LAB_0c06fa9a;
  }
  *piVar1 = -0x1fff12dc;
  if (iVar2 == 4) {
code_r0x0c06faa8:
    iVar2 = 0x10000;
  }
  else {
    switch(iVar2) {
    case 5:
      iVar2 = 0x20000;
      break;
    case 6:
      iVar2 = 0x40000;
      break;
    default:
      return 0xffffffff;
    case 0xc:
      *piVar1 = -0x1fff1204;
      goto code_r0x0c06faa8;
    case 0xf:
      *piVar1 = -0x1fff1ff0;
      iVar2 = 1;
    }
  }
LAB_0c06fa9a:
  *param_3 = iVar2;
  return 0;
}


