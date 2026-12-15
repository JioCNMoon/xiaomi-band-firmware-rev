// FUN_0c224870 @ 0xc224870  (thumb)

int * FUN_0c224870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 3;
  uStack_30 = *param_6;
  uStack_2c = param_6[1];
  uVar4 = FUN_0c223e3c();
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar5 = FUN_0c21b9d8(param_1,2,piVar1,iVar2,param_3,param_4,0,3,2,&uStack_38,2);
  if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
    return (int *)uVar5;
  }
  return (int *)uVar5;
}


