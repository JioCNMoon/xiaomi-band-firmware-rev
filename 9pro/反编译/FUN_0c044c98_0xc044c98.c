// FUN_0c044c98 @ 0xc044c98  (thumb)

undefined4 FUN_0c044c98(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  ulonglong uVar10;
  
  lVar3 = CONCAT44(param_4,param_3);
  iVar4 = param_1;
  if (param_1 != 0) goto LAB_0c044cb6;
  uVar5 = 0xe0;
  while( true ) {
    param_3 = 0;
    iVar4 = FUN_0c064b8a(0x2c5da8f8,uVar5);
LAB_0c044cb6:
    uVar7 = (uint)*(ushort *)(iVar4 + 0x40);
    lVar1 = (ulonglong)((param_5 + param_3) - 1) * (ulonglong)uVar7;
    iVar6 = uVar7 * (param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0))
            + (int)((ulonglong)lVar1 >> 0x20);
    lVar2 = (ulonglong)*(uint *)(iVar4 + 0x30) * (ulonglong)uVar7;
    iVar4 = uVar7 * *(int *)(iVar4 + 0x34) + (int)((ulonglong)lVar2 >> 0x20);
    bVar9 = (uint)lVar1 < (uint)lVar2;
    if ((int)((iVar6 - iVar4) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar9))) break;
    iVar8 = *(int *)(param_1 + 0x28);
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar10 = FUN_0c486984(iVar8,iVar6,uVar7,0);
    iVar4 = (int)(uVar10 >> 0x20);
    lVar1 = (ulonglong)uVar7 * (uVar10 & 0xffffffff);
    param_4 = uVar7 * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar6 == param_4 && iVar8 == (int)lVar1) {
      lVar3 = uVar10 + lVar3;
      uVar5 = (*(code *)**(undefined4 **)(param_1 + 0x20))
                        (*(undefined4 **)(param_1 + 0x20),iVar4,(int)lVar3,
                         (int)((ulonglong)lVar3 >> 0x20),param_5);
      return uVar5;
    }
    uVar5 = 0xf1;
  }
  FUN_0c06b0e8(3,0x2c5da9cb,0x2c5db64f);
  return 0xfffffffa;
}


