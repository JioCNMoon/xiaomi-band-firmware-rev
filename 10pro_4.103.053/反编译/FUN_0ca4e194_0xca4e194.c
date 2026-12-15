// FUN_0ca4e194 @ 0xca4e194  (thumb)

undefined8 FUN_0ca4e194(uint *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  uVar3 = (uint)(short)param_1[0xc];
  lVar1 = (ulonglong)param_1[10] * (ulonglong)uVar3;
  uVar2 = (uint)lVar1;
  iVar4 = (int)((ulonglong)lVar1 >> 0x20) +
          ((int)uVar3 >> 0x1f) * param_1[10] + uVar3 * param_1[0xb];
  if (param_5 == 1) {
    bVar5 = CARRY4(param_3,*param_1);
    param_3 = param_3 + *param_1;
    param_4 = param_4 + param_1[1] + (uint)bVar5;
  }
  else if (param_5 == 2) {
    bVar5 = CARRY4(uVar2,param_3);
    param_3 = uVar2 + param_3;
    param_4 = iVar4 + param_4 + bVar5;
  }
  else if (param_5 != 0) {
    return 0xffffffffffffffea;
  }
  if ((-1 < (int)param_4) &&
     ((int)((iVar4 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
      (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar2 < param_3))))) {
    *param_1 = param_3;
    param_1[1] = param_4;
    return CONCAT44(param_4,param_3);
  }
  return 0xffffffffffffffea;
}


