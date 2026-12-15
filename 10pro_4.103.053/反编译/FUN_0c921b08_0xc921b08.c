// FUN_0c921b08 @ 0xc921b08  (thumb)

undefined4 FUN_0c921b08(int param_1,undefined4 *param_2,int *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_2c;
  
  uVar3 = *param_4;
  piVar8 = (int *)(param_1 + 4);
  *param_4 = uVar3 - 4;
  if (uVar3 - 4 < 9) {
    iStack_2c = 0;
  }
  else {
    iVar7 = 0;
    iStack_2c = 0;
    piVar4 = piVar8;
    do {
      iVar6 = 8;
      *param_3 = *param_3 + *piVar4;
      iVar5 = *piVar4;
      piVar4 = piVar4 + 2;
      if (0 < iVar5) {
        do {
          piVar1 = (int *)((int)piVar4 + 0x23);
          if ((char)*piVar4 == '\x01') {
            iVar6 = iVar6 + 10;
            iStack_2c = iStack_2c + 1;
            FUN_0ca4ef40(6,0,0x2ccdcdf0,0x2ccdccc0,0x2ce093cc,1,iVar6);
            piVar1 = (int *)((int)piVar4 + 10);
            uVar3 = *param_4;
LAB_0c921b56:
            if ((int *)(uVar3 + param_1) <= piVar1) {
LAB_0c921b82:
              FUN_0ca4ef40(6,0,0x2ccdce1c,0x2ccdccc0,0x2ce093cc);
              break;
            }
          }
          else {
            iVar2 = *(int *)((int)piVar4 + 0x1f);
            uVar3 = *param_4;
            iVar6 = iVar6 + 0x23;
            if ((iVar2 != 0) && ((int *)((int)piVar1 + iVar2) <= (int *)((int)piVar8 + uVar3))) {
              iVar6 = iVar6 + iVar2;
              piVar1 = (int *)((int)piVar1 + iVar2);
              goto LAB_0c921b56;
            }
            if ((int *)(uVar3 + param_1) <= piVar1) goto LAB_0c921b82;
          }
          iVar5 = iVar5 + -1;
          piVar4 = piVar1;
        } while (iVar5 != 0);
      }
      iVar7 = iVar7 + iVar6;
      if ((iVar7 < 0) || ((int)*param_4 < iVar7)) {
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce093cc,iVar7);
        return 0xffffffff;
      }
      piVar4 = (int *)((int)piVar8 + iVar7);
    } while (iVar7 + 8U < *param_4);
  }
  *param_3 = *param_3 - iStack_2c;
  *param_2 = piVar8;
  return 0;
}


