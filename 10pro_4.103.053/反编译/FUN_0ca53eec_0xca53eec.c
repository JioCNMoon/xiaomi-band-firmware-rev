// FUN_0ca53eec @ 0xca53eec  (thumb)

uint FUN_0ca53eec(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 < 1) {
    uVar2 = 0;
  }
  else {
    iVar5 = 0;
    uVar2 = 0;
    do {
      iVar3 = *(int *)(param_2 + 4 + iVar5 * 8);
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_2 + iVar5 * 8);
        do {
          iVar1 = param_6 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_5);
          iVar1 = FUN_0ca28c08(param_1,iVar4,iVar3,iVar1,uVar2 + param_5,iVar1);
          iVar4 = iVar4 + iVar1;
          if (iVar1 < 0) {
            if (uVar2 != 0) {
              return uVar2;
            }
            return 0xffffffff;
          }
          iVar3 = iVar3 - iVar1;
          uVar2 = uVar2 + iVar1;
        } while (iVar3 != 0);
      }
      iVar5 = iVar5 + 1;
    } while (param_3 != iVar5);
  }
  return uVar2;
}


