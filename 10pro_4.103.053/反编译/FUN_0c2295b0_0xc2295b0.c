// FUN_0c2295b0 @ 0xc2295b0  (thumb)

ulonglong FUN_0c2295b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                      int param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((param_6 == -1) && (*(short *)(param_5 + 6) == 0xc)) && (*(char *)(param_5 + 0x29) == '\f'))
  {
    uStack_28 = 0;
    uStack_24 = 3;
    param_4 = &uStack_28;
    uVar6 = (**(code **)(param_5 + 0x24))();
    iVar1 = (int)(uVar6 >> 0x20);
    if (iVar1 != 6) {
      if (iStack_2c != 2) goto LAB_0c2296f2;
      uVar7 = FUN_0c223e3c(param_1,iVar1,(int)uVar6,iVar1,0x6b,param_4,uVar6,0);
      if ((int)((ulonglong)uVar7 >> 0x20) != 6) {
LAB_0c229624:
        uVar5 = (undefined4)(uVar6 >> 0x20);
        piVar3 = (int *)uVar6;
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar8 = FUN_0c215e58(param_1,uVar4,(int)uVar7,uVar4);
        *param_7 = (int)uVar8;
        if ((int)uVar8 == 0) {
          uVar8 = FUN_0c223e3c(param_1,0x42,piVar3,uVar5,0x42,param_4,uVar6,0);
          uVar4 = (undefined4)(uVar8 >> 0x20);
        }
        else {
          uVar8 = uVar8 & 0xffffffff00000000;
          uVar4 = 3;
        }
        if ((0xfffffff4ffffffff < uVar6) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar3,uVar5);
        }
        return CONCAT44(uVar4,(int)uVar8);
      }
      if (0xfffffff4ffffffff < uVar6) {
        iVar1 = 6;
        goto LAB_0c22970c;
      }
    }
  }
  else {
    uVar6 = FUN_0c21b9d8(param_1,3,param_5,param_6,param_3,param_4,0,3,0,0,2);
    iVar1 = (int)(uVar6 >> 0x20);
    piVar3 = (int *)uVar6;
    if (iVar1 != 6) {
      if (iVar1 == -1) {
        uVar7 = FUN_0c223e3c(param_1,0x6b,piVar3,0xffffffff,0x6b,param_4,piVar3,0xffffffff,0);
        iVar1 = (int)((ulonglong)uVar7 >> 0x20);
        uVar6 = CONCAT44(0xffffffff,piVar3);
        if (iVar1 != 6) {
          uVar6 = CONCAT44(0xffffffff,piVar3);
          goto LAB_0c229624;
        }
LAB_0c22970c:
        piVar3 = (int *)uVar6;
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar3,(int)(uVar6 >> 0x20));
        }
      }
      else {
        if ((0xfffffff4ffffffff < uVar6) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar3,iVar1);
        }
        FUN_0c22687c(param_1,0x2cbe1ed4);
      }
    }
  }
  iStack_2c = 0;
  uVar6 = 0x600000000;
LAB_0c2296f2:
  *param_7 = iStack_2c;
  return uVar6;
}


