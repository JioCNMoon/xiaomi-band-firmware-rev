// touchpad_read @ 0xc36e474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 touchpad_read(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  
  uVar4 = *in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar6 = *(int **)(iVar1 + 0x30);
  if (piVar6 == (int *)0x0) {
    uVar7 = 0x300000000;
  }
  else {
    puVar2 = (undefined1 *)FUN_0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = 1;
    uVar3 = FUN_0c4916d8(0x18);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    iVar1 = (**(code **)(*piVar6 + 0xa0))
                      (piVar6,0x2c73eeab,puVar2,*(code **)(*piVar6 + 0xa0),uVar4,uVar5);
    if (iVar1 == 0) {
      uVar7 = FUN_0c14dd80(param_1);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar4 = (undefined4)uVar7;
      FUN_0c469a90(param_1,uVar3,uVar4,uVar3,0x2c7463f4,uVar5,
                   *(undefined4 *)(*(int *)(puVar2 + 4) + 8),0);
      FUN_0c469a90(param_1,extraout_r1,uVar4,uVar3,0x2c74640e,uVar5,
                   *(undefined4 *)(*(int *)(puVar2 + 4) + 0xc),0);
      FUN_0c469a90(param_1,extraout_r1_00,uVar4,uVar3,0x2c7463e7,uVar5,**(undefined4 **)(puVar2 + 4)
                   ,0);
      FUN_0c469a90(param_1,extraout_r1_01,uVar4,uVar3,_FUN_0c36e588,uVar5,
                   *(undefined4 *)(*(int *)(puVar2 + 4) + 4),0);
      FUN_0c469a90(param_1,extraout_r1_02,uVar4,uVar3,0x2c6d368b,uVar5,
                   *(undefined4 *)(*(int *)(puVar2 + 4) + 0x10),0);
      FUN_0c469a90(param_1,extraout_r1_03,uVar4,uVar3,0x2c683bdd,uVar5,
                   *(undefined4 *)(*(int *)(puVar2 + 4) + 0x14),0);
    }
    else {
      uVar7 = 0x300000000;
    }
    if (*(int *)(puVar2 + 4) != 0) {
      FUN_0c4908d4(*(int *)(puVar2 + 4),0x18);
    }
    FUN_0c4908d4(puVar2,8);
  }
  return uVar7;
}


