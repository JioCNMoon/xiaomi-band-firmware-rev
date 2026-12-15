// FUN_0ca53e70 @ 0xca53e70  (thumb)

uint FUN_0ca53e70(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 < 1) {
    uVar3 = 0;
  }
  else {
    iVar6 = 0;
    uVar3 = 0;
    do {
      iVar4 = *(int *)(param_2 + 4 + iVar6 * 8);
      if (iVar4 != 0) {
        iVar5 = *(int *)(param_2 + iVar6 * 8);
        do {
          iVar2 = param_6 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_5);
          uVar1 = FUN_0ca28b64(param_1,iVar5,iVar4,iVar2,uVar3 + param_5,iVar2);
          iVar5 = iVar5 + uVar1;
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if (uVar1 == 0) {
            return uVar3;
          }
          iVar4 = iVar4 - uVar1;
          uVar3 = uVar3 + uVar1;
        } while (iVar4 != 0);
      }
      iVar6 = iVar6 + 1;
    } while (param_3 != iVar6);
  }
  return uVar3;
}


