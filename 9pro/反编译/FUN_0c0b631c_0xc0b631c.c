// FUN_0c0b631c @ 0xc0b631c  (thumb)

uint * FUN_0c0b631c(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint auStack_1c [2];
  
  *param_2 = 0;
  iVar2 = param_1[2];
  if ((uint)param_1[1] <= iVar2 + 3U) {
LAB_0c0b635c:
    *param_2 = 0x55;
    return (uint *)0x0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar1 = (uint *)(*param_1 + iVar2);
    if (puVar1 == (uint *)0x0) goto LAB_0c0b6350;
  }
  else {
    iVar2 = (*(code *)param_1[5])(param_1,iVar2,auStack_1c);
    if (iVar2 != 4) goto LAB_0c0b635c;
    puVar1 = auStack_1c;
  }
  uVar3 = *puVar1;
  puVar1 = (uint *)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18);
LAB_0c0b6350:
  param_1[2] = param_1[2] + 4;
  return puVar1;
}


