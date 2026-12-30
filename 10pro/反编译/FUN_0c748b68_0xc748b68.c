// FUN_0c748b68 @ 0xc748b68  (thumb)

void FUN_0c748b68(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined2 uStack_38;
  undefined4 uStack_36;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint *puStack_28;
  undefined1 *puStack_24;
  
  FUN_0c72a26c(0x18,0x2cd9fa24);
  if (param_3 != (uint *)0x0) {
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))
                (*(undefined4 *)(param_1 + 0x10),param_2,param_3,*(undefined2 *)(param_1 + 6),0);
    }
    if (*(int *)(param_1 + 8) != 0) {
      status_init();
    }
    status_init(param_1);
    goto LAB_0c748ba6;
  }
  puVar10 = *(uint **)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  uVar1 = *(ushort *)(param_1 + 6);
  uVar9 = (uint)uVar1;
  FUN_0c72a26c(0x18,0x2cd9fa90);
  uVar2 = (undefined2)param_4;
  uStack_38 = uVar2;
  if (iVar8 == 0) {
    uStack_2c = 1;
    puStack_28 = (uint *)ctrl_data_init(0x11);
    if (puStack_28 == (uint *)0x0) {
      FUN_0c748adc(param_1,param_4,0xd8,uVar9,0);
      goto LAB_0c748ba6;
    }
    if (puVar10 == (uint *)0x0) {
      *(undefined1 *)(puStack_28 + 4) = 1;
      *puStack_28 = uVar9;
    }
    else {
      *(undefined1 *)(puStack_28 + 4) = 4;
      uVar4 = puVar10[1];
      uVar5 = puVar10[2];
      uVar6 = puVar10[3];
      *puStack_28 = *puVar10;
      puStack_28[1] = uVar4;
      puStack_28[2] = uVar5;
      puStack_28[3] = uVar6;
    }
    uStack_36 = 0x80011;
    uStack_2a = 0;
    puStack_24 = (undefined1 *)0x0;
    puVar3 = (undefined2 *)ctrl_data_init(0x2c);
    if (puVar3 == (undefined2 *)0x0) {
      FUN_0c748adc(param_1,param_4,0xd8,uVar9,0);
      status_init(puStack_28);
      goto LAB_0c748ba6;
    }
    puVar7 = &UNK_0c8089bd;
    *(undefined4 *)(puVar3 + 2) = 1;
  }
  else {
    uStack_2a = 1;
    uStack_36 = CONCAT22(uStack_36._2_2_,0x12);
    iStack_30 = iVar8;
    puStack_24 = (undefined1 *)ctrl_data_init(6);
    *puStack_24 = 2;
    *(undefined2 *)(puStack_24 + 2) = 0;
    *(undefined2 *)(puStack_24 + 4) = 0xffff;
    uStack_36 = CONCAT22(300,(undefined2)uStack_36);
    uStack_2c = 0;
    puStack_28 = param_3;
    puVar3 = (undefined2 *)ctrl_data_init(0x10);
    puVar7 = &UNK_0c8097d5;
    *(undefined4 *)(puVar3 + 2) = 0x10002;
    *(int *)(puVar3 + 6) = iVar8;
  }
  *puVar3 = uVar2;
  puVar3[1] = uVar1;
  puVar3[4] = 0;
  FUN_0c74a418(4,&uStack_38,puVar3,puVar7,param_1,&UNK_0c808add);
  if (puStack_28 != (uint *)0x0) {
    status_init();
  }
  if (puStack_24 != (undefined1 *)0x0) {
    status_init();
  }
  FUN_0c72a308(0x18,0x2cd9fa90);
LAB_0c748ba6:
  FUN_0c72a308(0x18,0x2cd9fa24);
  return;
}


