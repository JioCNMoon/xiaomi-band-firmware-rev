// FUN_0c4c1e70 @ 0xc4c1e70  (thumb)

bool FUN_0c4c1e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar5 = FUN_0c232edc(param_1,param_5);
  iVar1 = FUN_0c23f444(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,(int)uVar5,param_6);
  FUN_0c21485c(param_1,(int)uVar5);
  if (iVar1 == -1) {
    uVar6 = FUN_0c21a388(param_1);
    uVar3 = (undefined4)(uVar6 >> 0x20);
    piVar2 = (int *)uVar6;
    FUN_0c4c1c40(param_1,uVar3,piVar2,uVar3);
    if (0xfffffff4ffffffff < uVar6) {
      FUN_0c271450(param_1,extraout_r1,piVar2,uVar3);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_00,piVar2,uVar3);
      }
    }
  }
  return iVar1 == 1;
}


