// FUN_0c0765b4 @ 0xc0765b4  (thumb)

void FUN_0c0765b4(char *param_1,char *param_2,char *param_3,int param_4,int *param_5,int *param_6,
                 undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *pcStack_3c;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  piVar2 = (int *)FUN_0c0735ec(param_7,0x200b7930);
  piVar3 = (int *)FUN_0c0735ec(param_7,0x200b7944);
  (**(code **)(*piVar3 + 0x14))(&bStack_34,piVar3);
  uVar11 = uStack_30;
  if (-1 < (int)((uint)bStack_34 << 0x1f)) {
    uVar11 = (uint)(bStack_34 >> 1);
  }
  if (uVar11 == 0) {
    (**(code **)(*piVar2 + 0x30))(piVar2,param_1,param_3,param_4);
    *param_6 = param_4 + ((int)param_3 - (int)param_1) * 4;
  }
  else {
    *param_6 = param_4;
    if ((*param_1 == '-') || (pcVar6 = param_1, *param_1 == '+')) {
      uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      *puVar9 = uVar4;
      pcVar6 = param_1 + 1;
    }
    pcVar10 = pcVar6;
    if (((1 < (int)param_3 - (int)pcVar6) && (*pcVar6 == '0')) && ((pcVar6[1] & 0xdfU) == 0x58)) {
      uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      *puVar9 = uVar4;
      pcVar10 = pcVar6 + 2;
      uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2,pcVar6[1]);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      *puVar9 = uVar4;
    }
    if (pcVar10 != param_3) {
      pcVar6 = param_3 + -1;
      for (pcVar12 = pcVar10; pcVar12 < pcVar6; pcVar12 = pcVar12 + 1) {
        cVar1 = *pcVar12;
        *pcVar12 = *pcVar6;
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + -1;
      }
    }
    uVar4 = (**(code **)(*piVar3 + 0x10))(piVar3);
    uVar11 = 0;
    uVar14 = 0;
    pcStack_3c = pcVar10;
    while (pcStack_3c < param_3) {
      puVar7 = puStack_2c;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        puVar7 = auStack_33;
      }
      if (((byte)puVar7[uVar11] != 0) && ((byte)puVar7[uVar11] == uVar14)) {
        uVar14 = 0;
        puVar9 = (undefined4 *)*param_6;
        *param_6 = (int)(puVar9 + 1);
        *puVar9 = uVar4;
        uVar8 = uStack_30;
        if (-1 < (int)((uint)bStack_34 << 0x1f)) {
          uVar8 = (uint)(bStack_34 >> 1);
        }
        if (uVar11 < uVar8 - 1) {
          uVar11 = uVar11 + 1;
        }
      }
      uVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,*pcStack_3c);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      uVar14 = uVar14 + 1;
      *puVar9 = uVar5;
      pcStack_3c = pcStack_3c + 1;
    }
    puVar9 = (undefined4 *)*param_6;
    puVar13 = (undefined4 *)(param_4 + ((int)pcVar10 - (int)param_1) * 4);
    if (puVar13 != puVar9) {
      for (; puVar9 = puVar9 + -1, puVar13 < puVar9; puVar13 = puVar13 + 1) {
        uVar4 = *puVar13;
        *puVar13 = *puVar9;
        *puVar9 = uVar4;
      }
    }
  }
  if (param_3 == param_2) {
    param_4 = *param_6;
  }
  else {
    param_4 = param_4 + ((int)param_2 - (int)param_1) * 4;
  }
  *param_5 = param_4;
  FUN_0c0761d8(&bStack_34);
  return;
}


