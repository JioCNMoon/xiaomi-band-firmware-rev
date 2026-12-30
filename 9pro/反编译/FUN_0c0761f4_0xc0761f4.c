// FUN_0c0761f4 @ 0xc0761f4  (thumb)

void FUN_0c0761f4(char *param_1,char *param_2,char *param_3,int param_4,undefined4 *param_5,
                 int *param_6,undefined4 param_7)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  char *pcStack_3c;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  piVar4 = (int *)FUN_0c0735ec(param_7,0x200b7928);
  piVar5 = (int *)FUN_0c0735ec(param_7,0x200b793c);
  (**(code **)(*piVar5 + 0x14))(&bStack_34,piVar5);
  uVar9 = uStack_30;
  if (-1 < (int)((uint)bStack_34 << 0x1f)) {
    uVar9 = (uint)(bStack_34 >> 1);
  }
  if (uVar9 == 0) {
    (**(code **)(*piVar4 + 0x20))(piVar4,param_1,param_3,param_4);
    *param_6 = (int)(param_3 + (param_4 - (int)param_1));
  }
  else {
    *param_6 = param_4;
    if ((*param_1 == '-') || (pcVar10 = param_1, *param_1 == '+')) {
      uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      puVar7 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar7 + 1);
      *puVar7 = uVar2;
      pcVar10 = param_1 + 1;
    }
    pcVar8 = pcVar10;
    if (((1 < (int)param_3 - (int)pcVar10) && (*pcVar10 == '0')) && ((pcVar10[1] & 0xdfU) == 0x58))
    {
      uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      puVar7 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar7 + 1);
      *puVar7 = uVar2;
      pcVar8 = pcVar10 + 2;
      uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4,pcVar10[1]);
      puVar7 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar7 + 1);
      *puVar7 = uVar2;
    }
    if (pcVar8 != param_3) {
      pcVar10 = param_3 + -1;
      for (pcVar11 = pcVar8; pcVar11 < pcVar10; pcVar11 = pcVar11 + 1) {
        cVar1 = *pcVar11;
        *pcVar11 = *pcVar10;
        *pcVar10 = cVar1;
        pcVar10 = pcVar10 + -1;
      }
    }
    uVar2 = (**(code **)(*piVar5 + 0x10))(piVar5);
    uVar9 = 0;
    uVar12 = 0;
    pcStack_3c = pcVar8;
    while (pcStack_3c < param_3) {
      puVar7 = puStack_2c;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        puVar7 = auStack_33;
      }
      if (((byte)puVar7[uVar9] != 0) && ((byte)puVar7[uVar9] == uVar12)) {
        uVar12 = 0;
        puVar7 = (undefined1 *)*param_6;
        *param_6 = (int)(puVar7 + 1);
        *puVar7 = uVar2;
        uVar6 = uStack_30;
        if (-1 < (int)((uint)bStack_34 << 0x1f)) {
          uVar6 = (uint)(bStack_34 >> 1);
        }
        if (uVar9 < uVar6 - 1) {
          uVar9 = uVar9 + 1;
        }
      }
      uVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4,*pcStack_3c);
      puVar7 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar7 + 1);
      uVar12 = uVar12 + 1;
      *puVar7 = uVar3;
      pcStack_3c = pcStack_3c + 1;
    }
    pcVar10 = (char *)*param_6;
    pcVar8 = pcVar8 + (param_4 - (int)param_1);
    if (pcVar8 != pcVar10) {
      for (; pcVar10 = pcVar10 + -1, pcVar8 < pcVar10; pcVar8 = pcVar8 + 1) {
        cVar1 = *pcVar8;
        *pcVar8 = *pcVar10;
        *pcVar10 = cVar1;
      }
    }
  }
  if (param_3 == param_2) {
    param_2 = (char *)*param_6;
  }
  else {
    param_2 = param_2 + (param_4 - (int)param_1);
  }
  *param_5 = param_2;
  FUN_0c0761d8(&bStack_34);
  return;
}


