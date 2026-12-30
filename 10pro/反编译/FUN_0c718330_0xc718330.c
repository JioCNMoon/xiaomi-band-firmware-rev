// FUN_0c718330 @ 0xc718330  (thumb)

undefined4 FUN_0c718330(uint param_1,undefined2 *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_1c;
  byte bStack_1b;
  
  if ((param_2 == (undefined2 *)0x0) || (param_3 == (ushort *)0x0)) {
    return 5;
  }
  if (uRam201390b4 == param_1) {
    if (*param_3 < 3) {
      return 9;
    }
    *param_2 = 0x203;
    *(undefined1 *)(param_2 + 1) = 7;
    *param_3 = 3;
    return 0;
  }
  if (uRam201390ce == param_1) {
    if (*param_3 == 0) {
      return 9;
    }
    *(undefined1 *)param_2 = 1;
    *param_3 = 1;
    return 0;
  }
  if (uRam201390d4 != param_1) {
    return 0xe;
  }
  if (*param_3 == 0) {
    return 9;
  }
  iVar1 = FUN_0c641d3c(0,&uStack_1c);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)bStack_1b;
  }
  iVar2 = FUN_0c641d3c(1,&uStack_1c);
  if (iVar2 != 0) {
    if (bStack_1b == 0) {
      uVar4 = uVar4 | 2;
    }
    if (iVar1 != 0) {
      uVar4 = uVar4 | 4;
    }
  }
  uVar3 = FUN_0c714708(0x2cc2222c);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc2721c,uVar4,uVar4 & 1,(uVar4 << 0x1e) >> 0x1f,(uVar4 << 0x1d) >> 0x1f);
  }
  *(char *)param_2 = (char)uVar4;
  *param_3 = 1;
  return 0;
}


