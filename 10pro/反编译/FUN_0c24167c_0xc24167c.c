// FUN_0c24167c @ 0xc24167c  (thumb)

int FUN_0c24167c(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (*param_1 != -0x3f212453)) || (param_1[6] == 0)) {
    return 0x2b;
  }
  iVar1 = FUN_0c259300();
  uVar2 = param_1[0x39];
  uVar3 = (param_2 & 1) << 4 | (param_2 & 4) << 3;
  uVar4 = uVar3 | uVar2 & 0xffffffcf;
  if (((uVar2 ^ uVar4) & 0x30) == 0) {
    return 0;
  }
  if ((((int)((uVar2 & ~uVar4) << 0x1a) < 0) && (*(byte *)(param_1 + 0xd) - 0xc < 2)) &&
     ((undefined *)param_1[0x302] == &UNK_0c312539)) {
    FUN_0c2530d0(param_1[0x303]);
  }
  param_1[0x39] = uVar4;
  if ((param_2 & 1) == 0) {
    FUN_0c239e64(param_1);
    iVar5 = FUN_0c25c81c(param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else if (uVar3 == 0x30) goto LAB_0c2416ec;
  FUN_0c256d08(param_1,8,0,0,8);
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  if (param_1[0x22a] == 0) {
    *(undefined1 *)(param_1[6] + 0x30c) = 3;
  }
  if ((param_1[0x1e] != 0) && (iVar5 = FUN_0c256c10(), iVar5 != 0)) {
    return 0x2a;
  }
LAB_0c2416ec:
  if ((int)((uint)*(byte *)((int)param_1 + 0xce1) << 0x1c) < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = perpetual_calendar_free_data(param_1);
  }
  if (iVar1 != 0) {
    FUN_0c2592d8(param_1,1);
  }
  return iVar5;
}


