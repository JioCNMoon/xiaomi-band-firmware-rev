// FUN_0c0de5bc @ 0xc0de5bc  (thumb)

void FUN_0c0de5bc(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[0x73];
  iVar6 = *(int *)(iVar5 + 0x18);
  if ((char)param_1[0x16] == '\0') {
    if (param_2 != 0) goto LAB_0c0de5dc;
    puVar2 = &UNK_0c155671;
  }
  else {
    *(undefined1 *)(param_1 + 0x16) = 2;
    if (param_2 != 0) {
LAB_0c0de5dc:
      *(undefined **)(iVar5 + 4) = &UNK_0c155039;
      *(undefined **)(iVar5 + 8) = &UNK_0c155909;
      *(undefined4 *)(iVar5 + 0x1c) = 1;
      goto LAB_0c0de5e8;
    }
    puVar2 = &UNK_0c155705;
  }
  *(undefined **)(iVar5 + 4) = puVar2;
  *(undefined **)(iVar5 + 8) = &UNK_0c155bc1;
  if (param_1[0x21] < 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    uVar1 = 1;
    iVar3 = *param_1;
LAB_0c0de620:
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < param_1[0x21]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x39;
    iVar3 = *param_1;
    uVar1 = 0x100;
    goto LAB_0c0de620;
  }
  if ((char)param_1[0x16] == '\x02') {
    iVar3 = param_1[0x1c] * 6 + 0xc;
    if (*(int *)(iVar5 + 0x20) == 0) {
      uVar1 = (**(code **)(param_1[1] + 4))(param_1,1,iVar3);
      *(undefined4 *)(iVar5 + 0x20) = uVar1;
    }
    FUN_0c066740(*(undefined4 *)(iVar5 + 0x20),iVar3);
    if (*(int *)(iVar5 + 0x28) == 0) {
      FUN_0c0de54a(param_1);
    }
    *(undefined4 *)(iVar5 + 0x24) = 0;
  }
  if (*(int *)(iVar5 + 0x1c) == 0) {
    return;
  }
LAB_0c0de5e8:
  puVar4 = (undefined4 *)(iVar6 + -4);
  do {
    puVar4 = puVar4 + 1;
    FUN_0c066740(*puVar4,0x1000);
  } while ((undefined4 *)(iVar6 + 0x7c) != puVar4);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  return;
}


