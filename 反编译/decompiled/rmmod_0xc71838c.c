/* rmmod @ 0xc71838c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rmmod(undefined4 param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *in_r12;
  undefined1 uStack_1c;
  byte bStack_1b;
  
  if (*(ushort *)(_DAT_0c7183dc + 8) == param_4) {
    if (*param_3 < 3) {
      return 9;
    }
    *in_r12 = 0x203;
    *(undefined1 *)(in_r12 + 1) = 7;
    *param_3 = 3;
    return 0;
  }
  if (*(ushort *)(_DAT_0c7183dc + 0x22) == param_4) {
    if (*param_3 == 0) {
      return 9;
    }
    *(undefined1 *)in_r12 = 1;
    *param_3 = 1;
    return 0;
  }
  if (*(ushort *)(_DAT_0c7183dc + 0x28) != param_4) {
    return 0xe;
  }
  if (*param_3 == 0) {
    return 9;
  }
  iVar1 = func_0x0c641d90(0,&uStack_1c);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)bStack_1b;
  }
  iVar2 = func_0x0c641d90(1,&uStack_1c);
  if (iVar2 != 0) {
    if (bStack_1b == 0) {
      uVar4 = uVar4 | 2;
    }
    if (iVar1 != 0) {
      uVar4 = uVar4 | 4;
    }
  }
  uVar3 = func_0x0c71475c(uRam0c720720);
  if (3 < uVar3) {
    func_0x0c642824(uRam0c720724,uVar4,uVar4 & 1,(uVar4 << 0x1e) >> 0x1f,(uVar4 << 0x1d) >> 0x1f);
  }
  *(char *)in_r12 = (char)uVar4;
  *param_3 = 1;
  return 0;
}

