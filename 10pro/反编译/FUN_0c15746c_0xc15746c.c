// FUN_0c15746c @ 0xc15746c  (thumb)

void FUN_0c15746c(undefined4 param_1,int *param_2,int *param_3,uint *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  byte *pbVar8;
  code *pcVar9;
  uint *puVar10;
  
  piVar1 = (int *)*param_2;
  puVar10 = param_4;
  if (piVar1 == (int *)0x0) {
LAB_0c1574c8:
    if (param_3 == (int *)0x0) goto LAB_0c1574ea;
    bVar7 = true;
    bVar6 = true;
    if (param_3[3] == param_3[4]) {
LAB_0c1574d6:
      iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
      bVar6 = bVar7;
      if (iVar3 == -1) {
        bVar6 = true;
        param_3 = (int *)0x0;
        goto LAB_0c157496;
      }
    }
LAB_0c157494:
    bVar7 = bVar6;
    bVar6 = false;
LAB_0c157496:
    if (bVar7 == bVar6) {
LAB_0c1574ea:
      *param_4 = *param_4 | 6;
      return;
    }
    piVar1 = (int *)*param_2;
    pbVar8 = (byte *)piVar1[3];
    if (pbVar8 != (byte *)piVar1[4]) goto LAB_0c1574a4;
    uVar5 = (**(code **)(*piVar1 + 0x24))();
    uVar2 = uVar5 & 0xff;
  }
  else {
    pbVar8 = (byte *)piVar1[3];
    if (pbVar8 == (byte *)piVar1[4]) {
      iVar3 = (**(code **)(*piVar1 + 0x24))();
      if (iVar3 == -1) {
        *param_2 = 0;
        goto LAB_0c1574c8;
      }
      bVar7 = *param_2 == 0;
      if (param_3 != (int *)0x0) goto LAB_0c15748c;
      bVar6 = true;
      goto LAB_0c157496;
    }
    if (param_3 != (int *)0x0) {
      bVar7 = false;
LAB_0c15748c:
      bVar6 = bVar7;
      if (param_3[3] == param_3[4]) goto LAB_0c1574d6;
      goto LAB_0c157494;
    }
LAB_0c1574a4:
    uVar5 = (uint)*pbVar8;
    uVar2 = uVar5;
  }
  pcVar9 = *(code **)(*param_5 + 0x24);
  if (pcVar9 == (code *)&UNK_0c20ea01) {
    if ((int)(uVar5 << 0x18) < 0) goto LAB_0c1574b8;
  }
  else {
    uVar2 = (*pcVar9)(param_5,uVar2,0,pcVar9,puVar10);
  }
  if (uVar2 != 0x25) {
LAB_0c1574b8:
    *param_4 = *param_4 | 4;
    return;
  }
  piVar1 = (int *)*param_2;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    if (piVar1[3] != piVar1[4]) {
      if (param_3 == (int *)0x0) {
        return;
      }
      if ((param_3[4] == param_3[3]) &&
         (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)) {
        return;
      }
      goto LAB_0c15752a;
    }
    iVar3 = (**(code **)(*piVar1 + 0x24))();
    if (iVar3 != -1) {
      iVar3 = *param_2;
      if (param_3 == (int *)0x0) {
        bVar7 = true;
      }
      else if (param_3[3] == param_3[4]) {
        iVar4 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar7 = iVar4 == -1;
      }
      else {
        bVar7 = false;
      }
      if ((iVar3 == 0) != bVar7) {
        return;
      }
      goto LAB_0c15752a;
    }
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    if (param_3[3] != param_3[4]) {
      return;
    }
    iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar3 != -1) {
      return;
    }
  }
LAB_0c15752a:
  *param_4 = *param_4 | 2;
  return;
}


