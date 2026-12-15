// FUN_0c1562f0 @ 0xc1562f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c147558) */
/* WARNING: Removing unreachable block (ram,0x0c147a20) */

void FUN_0c1562f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int aiStack_84 [2];
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [72];
  
  if ((*(byte *)(param_2 + 0x4d) & 0x20) == 0) {
    iStack_90 = *param_3;
    iStack_8c = param_3[1];
    aiStack_84[0] = param_3[3];
    iStack_88 = param_3[2];
    if (((*(int *)(param_2 + 0x2c) != 0) || (*(uint *)(param_2 + 0x30) != 0x100)) ||
       (*(uint *)(param_2 + 0x34) != 0x100)) {
      piStack_a0 = (int *)(*(uint *)(param_2 + 0x30) & 0xffff);
      puStack_9c = (undefined1 *)(*(uint *)(param_2 + 0x34) & 0xffff);
      iStack_98 = param_2 + 0x40;
      FUN_0c147584(&iStack_90,(iStack_88 - iStack_90) + 1,(aiStack_84[0] - iStack_8c) + 1);
      iStack_90 = iStack_90 + *param_3;
      iStack_8c = iStack_8c + param_3[1];
      iStack_88 = iStack_88 + *param_3;
      aiStack_84[0] = aiStack_84[0] + param_3[1];
    }
    iVar1 = FUN_0c172e1c(auStack_7c,&iStack_90,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      iVar1 = FUN_0c14b394(auStack_6c,*(undefined4 *)(param_2 + 0x1c),0);
      if (iVar1 == 1) {
        puStack_9c = auStack_7c;
        iStack_98 = 0x1c0416d5;
        piStack_a0 = param_3;
        FUN_0c147244(param_1,param_2,auStack_6c,0);
        FUN_0c14b4bc(auStack_6c);
        return;
      }
      piStack_a0 = (int *)0x2cbdae24;
      FUN_0c175ce8(3,0x2cbdad48,0xed,0x2cd813ac);
      return;
    }
    return;
  }
  iVar1 = FUN_0c14b394(auStack_74,*(undefined4 *)(param_2 + 0x1c),0);
  if (iVar1 != 1) {
    FUN_0c175ce8(3,0x2cbdad48,0x101,0x2cd8137c,0x2cbdae24);
    return;
  }
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
  uVar5 = (uint)*(ushort *)(param_2 + 0x24);
  iStack_a4 = *param_3;
  piStack_a0 = (int *)param_3[1];
  puStack_9c = (undefined1 *)param_3[2];
  iStack_98 = param_3[3];
  FUN_0c172d90(&iStack_a4,uVar5);
  FUN_0c172da4(&iStack_a4,uVar2);
  iVar1 = iStack_a4;
  uStack_94 = uRam2cd813f4;
  iStack_90 = iRam2cd813f8;
  iStack_8c = uRam2cd813fc;
  iStack_88 = uRam2cd81400;
  iVar4 = *(int *)(param_1 + 8);
  if ((int)piStack_a0 <= *(int *)(iVar4 + 0xc)) {
    iVar3 = uVar5 + iStack_a4 + -1;
    do {
      iStack_a4 = iVar1;
      if (iVar1 <= *(int *)(iVar4 + 8)) {
        do {
          while (iVar4 = FUN_0c172e1c(aiStack_84,&iStack_a4), iVar4 != 0) {
            FUN_0c147244(param_1,param_2,auStack_74,&uStack_94,&iStack_a4,aiStack_84,0x1c0416d5);
            iVar4 = *(int *)(param_1 + 8);
            puStack_9c = (undefined1 *)((int)puStack_9c + uVar5);
            iStack_a4 = iStack_a4 + uVar5;
            if (*(int *)(iVar4 + 8) < iStack_a4) goto LAB_0c1474e6;
          }
          iVar4 = *(int *)(param_1 + 8);
          puStack_9c = (undefined1 *)((int)puStack_9c + uVar5);
          iStack_a4 = iStack_a4 + uVar5;
        } while (iStack_a4 <= *(int *)(iVar4 + 8));
      }
LAB_0c1474e6:
      piStack_a0 = (int *)((int)piStack_a0 + uVar2);
      iStack_98 = iStack_98 + uVar2;
      puStack_9c = (undefined1 *)iVar3;
    } while ((int)piStack_a0 <= *(int *)(iVar4 + 0xc));
  }
  iStack_a4 = iVar1;
  FUN_0c14b4bc(auStack_74);
  return;
}


