// lv_style_reset @ 0xc0ba956  (thumb)

int lv_style_reset(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  if (((*(int *)(param_1 + 0x2e0) != 0) || (iVar1 = FUN_0c0b76dc(), iVar1 == 0)) &&
     ((puVar5 = *(uint **)(param_1 + 0x2e0), puVar5[1] != 0 ||
      (iVar1 = value_update(param_1,0,0,1), iVar1 == 0)))) {
    uVar4 = *puVar5;
    if (param_2 <= *puVar5) {
      uVar4 = param_2;
    }
    if (*(char *)(param_1 + 0x2dd) == '\0') {
      for (puVar2 = param_3; puVar2 != param_3 + uVar4; puVar2 = puVar2 + 1) {
        *puVar2 = 0;
      }
    }
    else {
      for (uVar3 = 0; uVar3 != uVar4; uVar3 = uVar3 + 1) {
        param_3[uVar3] = *(undefined4 *)(puVar5[2] + uVar3 * 4);
      }
    }
    for (; uVar4 < param_2; uVar4 = uVar4 + 1) {
      param_3[uVar4] = 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}


