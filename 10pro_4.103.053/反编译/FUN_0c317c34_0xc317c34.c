// FUN_0c317c34 @ 0xc317c34  (thumb)

void FUN_0c317c34(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[0x73];
  iVar5 = *(int *)(iVar6 + 0x18);
  if ((char)param_1[0x16] == '\0') {
    if (param_2 == 0) {
      uVar3 = 0xc3177c9;
      goto LAB_0c317c80;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x16) = 2;
    if (param_2 == 0) {
      uVar3 = 0xc31787d;
LAB_0c317c80:
      *(undefined4 *)(iVar6 + 4) = uVar3;
      *(undefined4 *)(iVar6 + 8) = 0xc317c15;
      if (param_1[0x21] < 1) {
        uVar3 = 0x38;
        uVar2 = 1;
LAB_0c317c9a:
        *(undefined4 *)(*param_1 + 0x14) = uVar3;
        *(undefined4 *)(*param_1 + 0x18) = uVar2;
        (**(code **)*param_1)(param_1);
      }
      else if (0x100 < param_1[0x21]) {
        uVar3 = 0x39;
        uVar2 = 0x100;
        goto LAB_0c317c9a;
      }
      if ((char)param_1[0x16] == '\x02') {
        iVar1 = *(int *)(iVar6 + 0x20);
        iVar7 = param_1[0x1c] * 6 + 0xc;
        if (iVar1 == 0) {
          iVar1 = (**(code **)(param_1[1] + 4))(param_1,1,iVar7);
          *(int *)(iVar6 + 0x20) = iVar1;
        }
        FUN_0c318308(iVar1,iVar7);
        if (*(int *)(iVar6 + 0x28) == 0) {
          FUN_0c317ad0(param_1);
        }
        *(undefined4 *)(iVar6 + 0x24) = 0;
      }
      if (*(int *)(iVar6 + 0x1c) == 0) {
        return;
      }
      goto LAB_0c317c5e;
    }
  }
  *(undefined4 *)(iVar6 + 0x1c) = 1;
  *(undefined4 *)(iVar6 + 4) = 0xc316af9;
  *(undefined4 *)(iVar6 + 8) = 0xc317d15;
LAB_0c317c5e:
  puVar4 = (undefined4 *)(iVar5 + -4);
  do {
    puVar4 = puVar4 + 1;
    FUN_0c318308(*puVar4,0x1000);
  } while ((undefined4 *)(iVar5 + 0x7c) != puVar4);
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  return;
}


