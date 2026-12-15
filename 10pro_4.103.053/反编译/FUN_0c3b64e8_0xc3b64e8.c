// FUN_0c3b64e8 @ 0xc3b64e8  (thumb)

int FUN_0c3b64e8(undefined4 param_1,longlong *param_2,int param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  uVar8 = FUN_0c247540();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  if (param_3 != 0) {
    iVar7 = 0;
    do {
      lVar2 = *param_2;
      uVar5 = *(uint *)((int)param_2 + 4);
      lVar1 = *param_2;
      FUN_0ca9d96c();
      lVar9 = FUN_0ca9d338();
      uVar3 = uVar5 & 0x7fffffff;
      iVar6 = uVar5 + 0x8007fff4;
      if (lVar9 == lVar1) {
        iVar6 = 0;
      }
      else if (0x7fefffff < uVar3 && (uint)((int)lVar2 == 0) <= 0x7ff00000 - uVar3) {
        iVar6 = -0xc;
      }
      iVar6 = FUN_0c23ba44(param_1,iVar6,(int)uVar8,iVar4,iVar7);
      iVar7 = iVar7 + 1;
    } while ((iVar6 != 0) && (param_2 = param_2 + 1, param_3 != iVar7));
  }
  iVar4 = iVar4 + -3;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *param_4 = uVar8;
  return iVar4;
}


