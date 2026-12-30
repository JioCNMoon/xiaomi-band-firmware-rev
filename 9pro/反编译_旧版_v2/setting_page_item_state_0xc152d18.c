// setting_page_item_state @ 0xc152d18  (thumb)

void setting_page_item_state(int param_1,undefined4 param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int aiStack_1c [4];
  undefined8 uStack_c;
  undefined1 auStack_4 [4];
  
  puVar3 = *(undefined4 **)(param_3 + 0x28);
  iVar4 = puVar3[4] + in_stack_0000002c;
  if (auStack_4 + iVar4 * -8 < *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x78)) {
    FUN_0c1509d8();
  }
  else {
    puVar5 = auStack_4 + iVar4 * -8;
    puVar7 = puVar3 + 4;
    puVar6 = &uStack_c + -iVar4;
    for (iVar2 = 0; iVar2 < (int)puVar3[4]; iVar2 = iVar2 + 1) {
      puVar1 = (undefined8 *)(puVar7 + 2);
      puVar7 = puVar7 + 2;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar1;
    }
    in_stack_00000030 = in_stack_00000030 + -8;
    for (iVar2 = 0; iVar2 < in_stack_0000002c; iVar2 = iVar2 + 1) {
      puVar6 = (undefined8 *)(in_stack_00000030 + 8);
      in_stack_00000030 = in_stack_00000030 + 8;
      *(undefined8 *)(puVar5 + (puVar3[4] + iVar2) * 8) = *puVar6;
    }
    if (in_stack_00000034 << 0x1f < 0) {
      aiStack_1c[iVar4 * -2] = in_stack_00000024;
      aiStack_1c[iVar4 * -2 + 1] = in_stack_00000028;
      uVar8 = FUN_0c152ce0(param_1);
      if ((int)uVar8 != 0) {
        in_stack_00000024 = *puVar3;
        in_stack_00000028 = puVar3[1];
      }
      aiStack_1c[iVar4 * -2] = in_stack_00000024;
      aiStack_1c[iVar4 * -2 + 1] = in_stack_00000028;
      aiStack_1c[iVar4 * -2 + 3] = (int)puVar5;
      *(undefined4 *)(&uStack_c + -iVar4) = 2;
      aiStack_1c[iVar4 * -2 + 2] = iVar4;
      func_0x0c15e558(param_1,(int)((ulonglong)uVar8 >> 0x20),*puVar3,puVar3[1]);
    }
    else {
      aiStack_1c[iVar4 * -2 + 2] = iVar4;
      aiStack_1c[iVar4 * -2 + 3] = (int)puVar5;
      iVar2 = puVar3[3];
      aiStack_1c[iVar4 * -2] = puVar3[2];
      aiStack_1c[iVar4 * -2 + 1] = iVar2;
      func_0x0c15e46c(param_1,in_stack_00000034 << 0x1f,*puVar3,puVar3[1]);
    }
  }
  return;
}


