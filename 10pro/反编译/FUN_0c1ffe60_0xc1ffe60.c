// FUN_0c1ffe60 @ 0xc1ffe60  (thumb)

int * FUN_0c1ffe60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c1c7794();
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar5 = FUN_0c1bf0a8(param_1,2,piVar1,iVar2,param_3,param_4,0x300000000,param_6,param_7,2);
  if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
    return (int *)uVar5;
  }
  return (int *)uVar5;
}


