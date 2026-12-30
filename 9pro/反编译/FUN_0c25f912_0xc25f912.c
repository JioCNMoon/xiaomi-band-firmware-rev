// FUN_0c25f912 @ 0xc25f912  (thumb)

int FUN_0c25f912(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (int)param_1 + 5;
  iVar4 = iVar3 + *param_1 * 0x12;
  if (iVar3 != iVar4) {
    uVar5 = 0;
    do {
      iVar1 = FUN_0c25f900(iVar3,param_2);
      uVar2 = uVar5;
      if ((iVar1 != 0) && (uVar2 = uVar5 + 1 & 0xffff, param_3 == uVar5)) {
        return iVar3;
      }
      iVar3 = iVar3 + 0x12;
      uVar5 = uVar2;
    } while (iVar3 != iVar4);
  }
  return 0;
}


