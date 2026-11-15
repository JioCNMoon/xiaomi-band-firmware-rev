// miwear_sar_receive_data @ 0xc4d5600  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d56fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d56bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d56ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d56cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d56f2) */
/* WARNING: Removing unreachable block (ram,0x0c4d56c0) */
/* WARNING: Removing unreachable block (ram,0x0c4d56fe) */
/* WARNING: Removing unreachable block (ram,0x0c4d56d0) */

void miwear_sar_receive_data
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r7;
  int *piVar9;
  undefined4 in_lr;
  undefined8 uVar10;
  int aiStack_a0 [2];
  undefined1 auStack_98 [12];
  ushort uStack_8c;
  int iStack_88;
  undefined2 uStack_84;
  undefined1 auStack_82 [34];
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  iVar3 = param_7;
  puVar8 = param_5;
  piVar9 = aiStack_a0;
  puVar6 = param_3;
  puVar7 = param_4;
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (3 < uVar1) {
    iVar5 = 0x2c7b6768;
    uVar4 = 0x2c7b6530;
    aiStack_a0[0] = iVar3;
    in_lr = 0xc4d56d1;
SUB_0c0ec318:
    *(undefined4 **)((int)piVar9 + -4) = puVar8;
    *(undefined4 **)((int)piVar9 + -8) = param_4;
    *(int *)((int)piVar9 + -0xc) = iVar5;
    *(undefined4 *)((int)piVar9 + -0x10) = uVar4;
    *(undefined4 *)((int)piVar9 + -0x14) = in_lr;
    *(undefined4 **)((int)piVar9 + -0x18) = param_3;
    *(undefined1 **)((int)piVar9 + -0x1c) = (undefined1 *)((int)piVar9 + -0xc);
    func_0x0c06aeb8(6,*(undefined4 *)((int)piVar9 + -0x10));
    return;
  }
  puVar2 = (undefined4 *)func_0x0c0e0a8c(0x170);
  if (puVar2 == (undefined4 *)0x0) {
    uVar10 = FUN_0c4ca1c8(0x2c7b62b0);
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      uVar4 = 0x2c7b6578;
      param_4 = puVar6;
      puVar8 = puVar7;
      param_3 = unaff_r7;
      piVar9 = (int *)register0x00000054;
      goto SUB_0c0ec318;
    }
  }
  else {
    func_0x0c4349f0(auStack_82,param_2,param_3);
    *(char *)(puVar2 + 4) = (char)param_4;
    iVar5 = iVar3;
    if (iVar3 != 0) {
      iVar5 = 1;
    }
    *(undefined1 *)((int)puVar2 + 0x13) = 1;
    uStack_84 = SUB42(param_3,0);
    *puVar2 = 0x180016;
    *(undefined2 *)(puVar2 + 2) = 2;
    *(char *)(puVar2 + 6) = (char)iVar5;
    puVar2[3] = &uStack_84;
    puVar2[5] = puVar8;
    puVar2[7] = iVar3;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    func_0x0c5131a8(auStack_98,&uStack_60,0x40);
    param_4 = puVar2;
    iVar3 = func_0x0c5138d0(auStack_98,0x2c7cd844);
    if (iVar3 == 0) {
      func_0x0c0e0aa0(puVar2);
      iVar3 = FUN_0c4ca1c8(0x2c7b62b0);
      if (iVar3 != 0) {
        uVar4 = 0x2c7b65c0;
        if (iStack_88 == 0) {
          iStack_88 = 0x2c7afa4c;
        }
        in_lr = 0xc4d56f3;
        iVar5 = iStack_88;
        puVar8 = (undefined4 *)0x2c7afa4c;
        piVar9 = aiStack_a0;
        goto SUB_0c0ec318;
      }
    }
    else {
      func_0x0c0e0aa0(puVar2);
      puVar8 = (undefined4 *)0x0;
      param_4 = (undefined4 *)(uint)uStack_8c;
      aiStack_a0[0] = 0;
      iVar5 = FUN_0c4cdc20(*(undefined2 *)(param_1 + 0xe),&uStack_60);
      if (iVar5 == 0) {
        uVar10 = FUN_0c4ca1c8(0x2c7b62b0);
        if (3 < (uint)uVar10) {
          uVar4 = 0x2c7b6628;
          in_lr = 0xc4d56ff;
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          piVar9 = aiStack_a0;
          goto SUB_0c0ec318;
        }
      }
      else {
        iVar3 = FUN_0c4ca1c8(0x2c7b62b0);
        if (iVar3 != 0) {
          uVar4 = 0x2c7b65e8;
          in_lr = 0xc4d56c1;
          piVar9 = aiStack_a0;
          goto SUB_0c0ec318;
        }
      }
    }
  }
  return;
}


