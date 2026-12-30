// FUN_0c777410 @ 0xc777410  (thumb)

void FUN_0c777410(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 auStack_24 [8];
  
  auStack_24[0] = 0;
  iVar2 = FUN_0c736144(param_3,*(undefined1 *)(param_3 + 6),0x41);
  if (*(int *)(iVar2 + 0x18) != 0) {
    status_init();
  }
  puVar3 = (undefined4 *)ctrl_data_init(0x70);
  func_0x0c4c8980(puVar3,0,0x70);
  piVar1 = piRam2013c484;
  *(undefined4 **)(iVar2 + 0x18) = puVar3;
  iVar2 = *piVar1;
  uVar5 = *(undefined4 *)(iVar2 + 0x30);
  uVar7 = *(undefined4 *)(iVar2 + 0x34);
  uVar4 = *(undefined4 *)(iVar2 + 0x2c);
  puVar9 = puVar3 + 8;
  *puVar3 = *(undefined4 *)(iVar2 + 0x28);
  puVar3[2] = uVar5;
  piVar1 = piRam2013c484;
  puVar3[1] = uVar4;
  puVar3[3] = uVar7;
  iVar2 = *piVar1;
  puVar8 = (undefined4 *)(iVar2 + 0x38);
  puVar6 = puVar9;
  do {
    uVar5 = *puVar8;
    uVar10 = puVar8[1];
    uVar7 = puVar8[2];
    uVar4 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar6 = uVar5;
    puVar6[1] = uVar10;
    puVar6[2] = uVar7;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (puVar8 != (undefined4 *)(iVar2 + 0x78));
  FUN_0c765dc4(puVar3 + 0x18,0x80);
  uVar4 = puVar3[0x18];
  uVar5 = puVar3[0x1a];
  uVar7 = puVar3[0x1b];
  *(undefined4 *)(param_3 + 0x1c) = puVar3[0x19];
  *(undefined4 *)(param_3 + 0x18) = uVar4;
  *(undefined4 *)(param_3 + 0x20) = uVar5;
  *(undefined4 *)(param_3 + 0x24) = uVar7;
  FUN_0c766874(param_3 + 8,puVar9,puVar9,param_3 + 0x18,auStack_24);
  if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
    (**(code **)(*piRam2013c484 + 0x18))(9,param_3);
  }
  return;
}


