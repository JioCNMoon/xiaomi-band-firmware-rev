// FUN_0c0e46f4 @ 0xc0e46f4  (thumb)

undefined4 FUN_0c0e46f4(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb247d4,0xdf,0);
  }
  else {
    uVar4 = (uint)*(ushort *)(param_1 + 0x30);
    lVar1 = (ulonglong)((param_5 + param_3) - 1) * (ulonglong)uVar4;
    if ((int)(uint)((uint)lVar1 < *(int *)(param_1 + 0x3c) * uVar4) <=
        (int)(uVar4 * (param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0)
                      ) + (int)((ulonglong)lVar1 >> 0x20))) goto LAB_0c0e477e;
    iVar6 = *(int *)(param_1 + 0x28);
    iVar5 = *(int *)(param_1 + 0x2c);
    uVar7 = FUN_0c67e758(iVar6,iVar5,uVar4,0);
    iVar3 = (int)(uVar7 >> 0x20);
    lVar1 = (ulonglong)uVar4 * (uVar7 & 0xffffffff);
    if (iVar5 == uVar4 * iVar3 + (int)((ulonglong)lVar1 >> 0x20) && iVar6 == (int)lVar1) {
      lVar1 = uVar7 + CONCAT44(param_4,param_3);
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x20))
                        (*(undefined4 **)(param_1 + 0x20),iVar3,(int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20),param_5);
      return uVar2;
    }
  }
  FUN_0c124180(0x2cb247d4,0xf0,0);
LAB_0c0e477e:
  FUN_0c130d20(3,0x2cb24830,0x2ccbe4ac);
  return 0xfffffffa;
}


