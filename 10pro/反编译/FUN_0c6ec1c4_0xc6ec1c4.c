// FUN_0c6ec1c4 @ 0xc6ec1c4  (thumb)

uint FUN_0c6ec1c4(uint param_1,uint param_2,uint *param_3,uint *param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_28;
  
  lVar1 = (ulonglong)param_1 * (ulonglong)param_2;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_28 = (uint)lVar1;
  lVar1 = lVar1 + CONCAT44(*param_4,*param_3);
  uVar3 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  *param_5 = *param_5 + (uint)(uVar2 <= uVar4 && (uint)(uStack_28 <= uVar3) <= uVar2 - uVar4);
  *param_4 = uVar2;
  *param_3 = uVar3;
  return uVar3;
}


