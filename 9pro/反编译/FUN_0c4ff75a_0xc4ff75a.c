// FUN_0c4ff75a @ 0xc4ff75a  (thumb)

int FUN_0c4ff75a(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar2 = 0;
  for (param_3 = param_3 + param_2; param_3 != param_2; param_3 = param_3 + -1) {
    if (uVar3 == 0) {
      *(uint *)(param_1 + iVar2 * 4) = (uint)*(byte *)(param_3 + -1);
      iVar2 = iVar2 + 1;
      uVar3 = param_4;
    }
    else {
      iVar4 = iVar2 + 0x3fffffff;
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 + param_4;
      *(uint *)(param_1 + iVar4 * 4) =
           *(uint *)(param_1 + iVar4 * 4) | (uint)*(byte *)(param_3 + -1) << uVar1;
      if ((0x1f < uVar3) && (uVar3 = uVar3 - 0x20, uVar3 != 0)) {
        iVar2 = iVar2 + 1;
        *(uint *)(param_1 + iVar4 * 4 + 4) =
             (uint)(*(byte *)(param_3 + -1) >> (param_4 - uVar3 & 0xff));
      }
    }
  }
  for (; (0 < iVar2 && (*(int *)(param_1 + -4 + iVar2 * 4) == 0)); iVar2 = iVar2 + -1) {
  }
  return iVar2;
}


