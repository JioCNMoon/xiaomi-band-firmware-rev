// FUN_0c7fe784 @ 0xc7fe784  (thumb)

void FUN_0c7fe784(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  piVar9 = (int *)*param_3;
  piVar10 = (int *)param_3[1];
  if (piVar10 != piVar9) {
    bVar1 = false;
    do {
      iVar2 = (**(code **)(*(int *)*piVar9 + 8))();
      if (iVar2 == 1) {
        iVar2 = *piVar9;
        uVar5 = *param_4;
        uVar7 = param_4[1];
        uVar6 = param_4[2];
        uVar8 = param_4[3];
        uVar11 = FUN_0c7d62a8(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        if ((int)uVar11 == 0) {
          FUN_0c7d63f8(param_2,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x1c));
        }
        uVar11 = FUN_0c7d62a8(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 == 0) {
          FUN_0c7d63f8(param_2,uVar4,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
          uVar4 = extraout_r1;
        }
        uVar11 = common_settings_ecb(param_2,uVar4,uVar5,uVar7);
        *(undefined8 *)(iVar2 + 0x18) = uVar11;
        uVar11 = common_settings_ecb(param_2,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar8);
        *(undefined8 *)(iVar2 + 0x20) = uVar11;
        FUN_0c7fe554(param_1,param_2,piVar9);
        bVar1 = true;
      }
      else {
        FUN_0c7fe268(param_1,piVar9);
      }
      piVar9 = piVar9 + 2;
    } while (piVar10 != piVar9);
    if (bVar1) {
      iVar2 = draw_guidance(param_2);
      if (*(char *)(iVar2 + 0x68) == '\0') {
        iVar3 = connect_newphone_create(param_2,&UNK_0c8bd9a1,0);
        if (iVar3 == 0) {
          *(undefined1 *)(iVar2 + 0x68) = 1;
        }
        else {
          FUN_0c85475c(3,0x2cc99f54,0x2cc99f44,0x47);
        }
      }
    }
  }
  return;
}


