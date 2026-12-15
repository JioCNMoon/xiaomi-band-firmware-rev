// FUN_0c3b6374 @ 0xc3b6374  (thumb)

int FUN_0c3b6374(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_0c247540();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if (param_3 != 0) {
    iVar4 = 0;
    piVar5 = (int *)(param_2 + -4);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 < 0) {
        uVar7 = FUN_0ca9d318();
        uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
        iVar2 = uVar3 + 0x8007fff4;
        uVar3 = uVar3 & 0x7fffffff;
        if (0x7fefffff < uVar3 && (uint)((int)uVar7 == 0) <= 0x7ff00000 - uVar3) {
          iVar2 = -0xc;
        }
      }
      else {
        iVar2 = 0;
      }
      iVar2 = FUN_0c23ba44(param_1,iVar2,(int)uVar6,iVar1,iVar4);
      iVar4 = iVar4 + 1;
    } while ((iVar2 != 0) && (param_3 != iVar4));
  }
  iVar1 = iVar1 + -3;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *param_4 = uVar6;
  return iVar1;
}


