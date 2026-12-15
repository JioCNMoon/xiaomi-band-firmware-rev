// FUN_0c3b63f8 @ 0xc3b63f8  (thumb)

int FUN_0c3b63f8(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_0c247540();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (param_3 != 0) {
    iVar5 = 0;
    piVar6 = (int *)(param_2 + -8);
    do {
      if (piVar6[3] == piVar6[2] >> 0x1f) {
        iVar3 = 0;
      }
      else {
        uVar8 = FUN_0ca9d3b0();
        uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
        uVar4 = uVar2 & 0x7fffffff;
        if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar8 == 0)) {
          iVar3 = uVar2 + 0x8007fff4;
        }
        else {
          iVar3 = -0xc;
        }
      }
      iVar3 = FUN_0c23ba44(param_1,iVar3,(int)uVar7,iVar1,iVar5);
      iVar5 = iVar5 + 1;
    } while ((iVar3 != 0) && (piVar6 = piVar6 + 2, param_3 != iVar5));
  }
  iVar1 = iVar1 + -3;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *param_4 = uVar7;
  return iVar1;
}


