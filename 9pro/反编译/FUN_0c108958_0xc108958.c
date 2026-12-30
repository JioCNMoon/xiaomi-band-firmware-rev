// FUN_0c108958 @ 0xc108958  (thumb)

int FUN_0c108958(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  int aiStack_24 [2];
  
  iVar1 = FUN_0c10889c(param_1,0xffffffff,param_2);
  lVar6 = FUN_0c1006a4(param_1,0xffffffff,aiStack_24);
  uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
  uVar2 = (uint)lVar6;
  if (aiStack_24[0] == 0) {
    if (iVar1 == 0) {
      if (param_3 == -1) {
        uVar4 = 0x2c64bedd;
        goto LAB_0c108990;
      }
      goto LAB_0c1089d6;
    }
    uVar4 = 0x2c64bec0;
    goto LAB_0c108990;
  }
  if (lVar6 < 0) {
    uVar5 = param_4 + 0x80000000;
    iVar1 = (int)uVar5 >> 0x1f;
    if ((int)((uVar3 - iVar1) - (uint)(uVar2 < uVar5)) < 0 ==
        (SBORROW4(uVar3,iVar1) != SBORROW4(uVar3 - iVar1,(uint)(uVar2 < uVar5)))) goto LAB_0c1089d4;
  }
  else {
    uVar5 = ((int)param_4 >> 0x1f) + (uint)(0x80000000 < param_4);
    if (uVar3 < uVar5 || uVar5 - uVar3 < (uint)(uVar2 <= param_4 + 0x7fffffff)) {
LAB_0c1089d4:
      param_3 = uVar2 - param_4;
LAB_0c1089d6:
      FUN_0c0ffd16(param_1,0xfffffffe);
      return param_3;
    }
  }
  uVar4 = 0x2c64befe;
LAB_0c108990:
  iVar1 = FUN_0c100968(param_1,uVar4,param_2);
  return iVar1;
}


