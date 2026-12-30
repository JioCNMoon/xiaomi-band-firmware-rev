// FUN_0c62865c @ 0xc62865c  (thumb)

int FUN_0c62865c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int aiStack_24 [2];
  
  iVar1 = burial_point_page_view_event(param_1,0xffffffff,param_2);
  lVar5 = FUN_0c609928(param_1,0xffffffff,aiStack_24);
  uVar3 = (uint)((ulonglong)lVar5 >> 0x20);
  uVar2 = (uint)lVar5;
  if (aiStack_24[0] == 0) {
    if (iVar1 != 0) {
      iVar1 = FUN_0c60b864(param_1,0x2cc05ffc,param_2);
      return iVar1;
    }
    if (param_3 == -1) {
      iVar1 = FUN_0c60b864(param_1,0x2cc0601c,param_2);
      return iVar1;
    }
  }
  else {
    if (lVar5 < 0) {
      uVar4 = param_4 + 0x80000000;
      iVar1 = (int)uVar4 >> 0x1f;
      if ((int)((uVar3 - iVar1) - (uint)(uVar2 < uVar4)) < 0 !=
          (SBORROW4(uVar3,iVar1) != SBORROW4(uVar3 - iVar1,(uint)(uVar2 < uVar4))))
      goto LAB_0c6286d4;
    }
    else {
      uVar4 = ((int)param_4 >> 0x1f) + (uint)(0x80000000 < param_4);
      if (uVar4 <= uVar3 && (uint)(uVar2 <= param_4 + 0x7fffffff) <= uVar4 - uVar3) {
LAB_0c6286d4:
        iVar1 = FUN_0c60b864(param_1,0x2cc06040,param_2);
        return iVar1;
      }
    }
    param_3 = uVar2 - param_4;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  return param_3;
}


