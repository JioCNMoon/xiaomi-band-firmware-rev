// FUN_0c142304 @ 0xc142304  (thumb)

void FUN_0c142304(uint param_1,int param_2,ulonglong *param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar3 = FUN_0c0ee538();
  uVar6 = FUN_0c67e7f8(param_1,param_2,uVar3,0,param_4);
  *param_3 = uVar6;
  lVar1 = (ulonglong)uVar3 * (uVar6 & 0xffffffff);
  uVar5 = (uint)lVar1;
  lVar2 = (ulonglong)(param_1 - uVar5) * 1000000000;
  uVar4 = FUN_0c67e7f8((int)lVar2,
                       ((param_2 - (uVar3 * (int)(uVar6 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20)))
                       - (uint)(param_1 < uVar5)) * 1000000000 + (int)((ulonglong)lVar2 >> 0x20),
                       uVar3,0);
  *(undefined4 *)(param_3 + 1) = uVar4;
  return;
}


