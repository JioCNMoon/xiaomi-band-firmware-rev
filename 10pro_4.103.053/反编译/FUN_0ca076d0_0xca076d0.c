// FUN_0ca076d0 @ 0xca076d0  (thumb)

undefined4 FUN_0ca076d0(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  uint uVar3;
  undefined4 *unaff_r5;
  
  if (9 < param_1) {
    uVar2 = FUN_0ca3dfe4(0x2ccf85d8,0x728,0);
    *unaff_r5 = *unaff_r4;
    return uVar2;
  }
  iVar1 = *(int *)(param_1 * 8 + 0x2012e0dc);
  uVar3 = *(uint *)(param_1 * 8 + 0x2012e0e0);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0xc))
                    (iVar1,param_2,(int)((ulonglong)uVar3 * (ulonglong)param_3),
                     (int)((ulonglong)uVar3 * (ulonglong)param_3 >> 0x20) +
                     param_3 * ((int)uVar3 >> 0x1f) + uVar3 * param_4,param_5 * uVar3);
  if (iVar1 == param_5 * uVar3) {
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf6c14,0x2ce2614c,iVar1);
  return 1;
}


