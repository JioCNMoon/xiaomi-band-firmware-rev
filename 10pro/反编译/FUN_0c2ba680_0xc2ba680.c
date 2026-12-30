// FUN_0c2ba680 @ 0xc2ba680  (thumb)

void FUN_0c2ba680(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[0x73];
  iVar6 = *(int *)(iVar7 + 0x18);
  if ((char)param_1[0x16] == '\0') {
    if (param_2 == 0) {
      puVar4 = &UNK_0c37a215;
      goto LAB_0c2ba6cc;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x16) = 2;
    if (param_2 == 0) {
      puVar4 = &UNK_0c37a2c9;
LAB_0c2ba6cc:
      *(undefined **)(iVar7 + 4) = puVar4;
      *(undefined **)(iVar7 + 8) = &UNK_0c37a661;
      if (param_1[0x21] < 1) {
        uVar2 = 0x38;
        uVar3 = 1;
LAB_0c2ba6e6:
        *(undefined4 *)(*param_1 + 0x14) = uVar2;
        *(undefined4 *)(*param_1 + 0x18) = uVar3;
        (**(code **)*param_1)(param_1);
      }
      else if (0x100 < param_1[0x21]) {
        uVar2 = 0x39;
        uVar3 = 0x100;
        goto LAB_0c2ba6e6;
      }
      if ((char)param_1[0x16] == '\x02') {
        iVar1 = *(int *)(iVar7 + 0x20);
        iVar8 = param_1[0x1c] * 6 + 0xc;
        if (iVar1 == 0) {
          iVar1 = (**(code **)(param_1[1] + 4))(param_1,1,iVar8);
          *(int *)(iVar7 + 0x20) = iVar1;
        }
        FUN_0c2bad44(iVar1,iVar8);
        if (*(int *)(iVar7 + 0x28) == 0) {
          FUN_0c2ba51c(param_1);
        }
        *(undefined4 *)(iVar7 + 0x24) = 0;
      }
      if (*(int *)(iVar7 + 0x1c) == 0) {
        return;
      }
      goto LAB_0c2ba6aa;
    }
  }
  *(undefined4 *)(iVar7 + 0x1c) = 1;
  *(undefined **)(iVar7 + 4) = &UNK_0c379545;
  *(undefined **)(iVar7 + 8) = &UNK_0c37a761;
LAB_0c2ba6aa:
  puVar5 = (undefined4 *)(iVar6 + -4);
  do {
    puVar5 = puVar5 + 1;
    FUN_0c2bad44(*puVar5,0x1000);
  } while ((undefined4 *)(iVar6 + 0x7c) != puVar5);
  *(undefined4 *)(iVar7 + 0x1c) = 0;
  return;
}


