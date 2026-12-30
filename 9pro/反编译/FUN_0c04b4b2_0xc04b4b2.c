// FUN_0c04b4b2 @ 0xc04b4b2  (thumb)

uint FUN_0c04b4b2(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  for (iVar2 = 0; iVar2 < (int)param_3; iVar2 = iVar2 + 1) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    *(undefined1 *)(*param_1 + iVar1) = *(undefined1 *)(param_2 + iVar2);
    uVar3 = param_1[1];
    if ((param_1[3] & 0x7fffffffU) <= uVar3) {
      uVar3 = 0;
    }
    param_1[1] = uVar3;
    if (param_1[2] == uVar3) {
      uVar3 = param_1[2] + 1;
      if ((param_1[3] & 0x7fffffffU) <= uVar3) {
        uVar3 = 0;
      }
      param_1[2] = uVar3;
      *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) | 0x80;
    }
  }
  return param_3 & ~((int)param_3 >> 0x1f);
}


