/* Bdh @ 0xc0a437c */

undefined4 Bdh(uint *param_1,uint *param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int unaff_r6;
  int unaff_r10;
  bool bVar2;
  bool bVar3;
  
  uVar1 = SUB42(param_1,0);
  *(undefined2 *)(param_3 + 0x34) = uVar1;
  *(uint **)(param_4 + unaff_r10) = param_1;
  *(undefined2 *)(unaff_r6 + 0x30) = uVar1;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = uVar1;
  bVar3 = *param_2 <= *param_1;
  bVar2 = *param_1 == *param_2;
  if (bVar2) {
    bVar3 = param_2[1] <= param_1[1];
    bVar2 = param_1[1] == param_2[1];
    if (bVar2) {
      return 0;
    }
  }
  if (!bVar3 || bVar2) {
    return 0xffffffff;
  }
  return 1;
}

