// FUN_0c289554 @ 0xc289554  (thumb)

void FUN_0c289554(uint *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iStack_40;
  int iStack_3c;
  char cStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_4 = -1;
  FUN_0c289378(param_1,&iStack_40);
  if (cStack_38 != '\x03') {
    return;
  }
  uVar1 = *param_1;
  uVar2 = param_1[2];
  uVar5 = iStack_3c - 1;
  param_1[2] = uVar5;
  *param_1 = iStack_40 + 1U;
  if (iStack_40 + 1U < uVar5) {
    puVar4 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      do {
        FUN_0c289378(param_1,&uStack_34);
        if ((char)uStack_2c == '\0') break;
        puVar4 = puVar4 + 3;
      } while (*param_1 < uVar5);
    }
    else {
      do {
        while( true ) {
          FUN_0c289378(param_1,&uStack_34);
          if ((char)uStack_2c == '\0') goto LAB_0c2895d4;
          if (param_2 + param_3 * 3 <= puVar4) break;
          *puVar4 = uStack_34;
          puVar4[1] = uStack_30;
          puVar4[2] = uStack_2c;
          puVar4 = puVar4 + 3;
          if (param_1[2] <= *param_1) goto LAB_0c2895d4;
        }
        puVar4 = puVar4 + 3;
      } while (*param_1 < param_1[2]);
    }
LAB_0c2895d4:
    iVar3 = ((int)puVar4 - (int)param_2 >> 2) * -0x55555555;
  }
  else {
    iVar3 = 0;
  }
  *param_4 = iVar3;
  *param_1 = uVar1;
  param_1[2] = uVar2;
  return;
}


