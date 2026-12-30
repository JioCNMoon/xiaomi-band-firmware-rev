// FUN_0c280c04 @ 0xc280c04  (thumb)

uint FUN_0c280c04(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint auStack_1c [2];
  
  *param_2 = 0;
  iVar3 = param_1[2];
  if ((uint)param_1[1] <= iVar3 + 3U) {
LAB_0c280c3c:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (uint *)(*param_1 + iVar3);
    if (puVar2 == (uint *)0x0) {
      uVar1 = 0;
      goto LAB_0c280c32;
    }
  }
  else {
    iVar3 = (*(code *)param_1[5])(param_1,iVar3,auStack_1c);
    if (iVar3 != 4) goto LAB_0c280c3c;
    iVar3 = param_1[2];
    puVar2 = auStack_1c;
  }
  uVar1 = *puVar2;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
LAB_0c280c32:
  param_1[2] = iVar3 + 4;
  return uVar1;
}


