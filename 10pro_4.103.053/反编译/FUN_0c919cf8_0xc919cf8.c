// FUN_0c919cf8 @ 0xc919cf8  (thumb)

undefined4 FUN_0c919cf8(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = *param_4;
  *param_4 = iVar1 + -3;
  piVar4 = (int *)(param_1 + 3);
  FUN_0ca4ef40(6,0,0x2ccdbef0,0x2cbe45d0,0x2ce08500,iVar1 + -3,3,8,3);
  iVar1 = *param_4;
  if (0 < iVar1) {
    iVar2 = 0;
    iVar5 = *param_3;
    piVar3 = piVar4;
    do {
      piVar6 = piVar3;
      piVar7 = piVar4;
      iVar8 = iVar2;
      iVar9 = iVar1;
      FUN_0ca4ef40(6,0,0x2ccdbf2c,0x2cbe45d0,0x2ce08500,iVar5,piVar3,piVar4,iVar2,iVar1);
      if (*param_4 <= iVar2 + 7) {
        FUN_0ca4ef40(3,0,0x2ccdbf60,0x2cbe45d0,0x2ce08500,*param_3,piVar3,piVar4,iVar2,*param_4);
        break;
      }
      iVar5 = *piVar3 + *param_3;
      *param_3 = iVar5;
      iVar2 = *piVar3 * 3 + iVar2 + 8;
      if (iVar2 < 0) {
LAB_0c919dc8:
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce08500,iVar2,piVar6,piVar7,iVar8,iVar9);
        return 0xffffffff;
      }
      iVar1 = *param_4;
      piVar3 = (int *)((int)piVar4 + iVar2);
      if (iVar1 < iVar2) goto LAB_0c919dc8;
    } while (iVar2 < iVar1);
  }
  *param_2 = piVar4;
  return 0;
}


