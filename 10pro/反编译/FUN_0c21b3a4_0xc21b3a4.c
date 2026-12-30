// FUN_0c21b3a4 @ 0xc21b3a4  (thumb)

int FUN_0c21b3a4(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 1) {
    FUN_0c21b6ac(param_3);
  }
  else {
    iVar3 = *param_1;
    if (param_2 + iVar3 * -0x1c < 0 == SBORROW4(param_2,iVar3 * 0x1c)) {
      iVar3 = FUN_0c21ab94(param_1,param_3,param_3,iVar3 * 7,param_4);
      return iVar3;
    }
    iVar3 = FUN_0c21ab94(param_1,param_3,param_3,iVar3 * 7,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = param_2 / 0x1c;
    iVar4 = (uint)(param_2 % 0x1c != 0) + iVar3;
    iVar2 = *param_3 - iVar4;
    iVar1 = param_3[3];
    if (0 < iVar2) {
      func_0x0c4c8980(iVar1 + iVar4 * 4,0,iVar2 * 4);
      iVar1 = param_3[3];
    }
    *(uint *)(iVar1 + iVar3 * 4) = *(uint *)(iVar1 + iVar3 * 4) & ~(-1 << (param_2 % 0x1c & 0xffU));
    FUN_0c21aabc(param_3);
  }
  return 0;
}


