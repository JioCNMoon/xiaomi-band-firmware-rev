// FUN_0c29eca8 @ 0xc29eca8  (thumb)

int FUN_0c29eca8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (*param_1 != -0x3f212453)) || (param_1[6] == 0)) {
    return 0x2b;
  }
  iVar1 = FUN_0c2b6654();
  uVar2 = param_1[0x39];
  uVar3 = (param_2 & 1) << 4 | (param_2 & 4) << 3;
  uVar4 = uVar3 | uVar2 & 0xffffffcf;
  if (((uVar2 ^ uVar4) & 0x30) == 0) {
    return 0;
  }
  if ((((int)((uVar2 & ~uVar4) << 0x1a) < 0) && (*(byte *)(param_1 + 0xd) - 0xc < 2)) &&
     ((undefined *)param_1[0x302] == &UNK_0c2afb49)) {
    FUN_0c2b0430(param_1[0x303]);
  }
  param_1[0x39] = uVar4;
  if ((param_2 & 1) == 0) {
    FUN_0c2974bc(param_1);
    iVar5 = FUN_0c2b9a60(param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else if (uVar3 == 0x30) goto LAB_0c29ed18;
  FUN_0c2b4048(param_1,8,0,0,8);
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  if (param_1[0x22a] == 0) {
    *(undefined1 *)(param_1[6] + 0x30c) = 3;
  }
  if ((param_1[0x1e] != 0) && (iVar5 = FUN_0c2b3f50(), iVar5 != 0)) {
    return 0x2a;
  }
LAB_0c29ed18:
  if ((int)((uint)*(byte *)((int)param_1 + 0xce1) << 0x1c) < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0c2b3d48(param_1);
  }
  if (iVar1 != 0) {
    FUN_0c2b662c(param_1,1);
  }
  return iVar5;
}


