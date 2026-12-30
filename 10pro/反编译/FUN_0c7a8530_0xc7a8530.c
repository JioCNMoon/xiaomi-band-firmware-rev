// FUN_0c7a8530 @ 0xc7a8530  (thumb)

void FUN_0c7a8530(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_a8 [132];
  
  if ((param_2 == 0) || (iVar6 = *(int *)(param_2 + 8), iVar6 == 0)) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8a280,0x2bd,0x2cc8a324,0x2cc8a2cc,0x2cb343d8,0x2cc8a290);
    iVar6 = *(int *)(param_2 + 8);
  }
  iVar2 = *(int *)(iVar6 + 0x14);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(iVar6 + 0x18) + iVar5 * 0xc;
      switch(*(undefined1 *)(*(int *)(iVar6 + 0x18) + iVar5 * 0xc)) {
      case 0:
        FUN_0c7a64a4(3,0x2cc8945c,0x2cc8a280,0x2c4,0x2cc8a364,0x2cc8a2cc,0x2cb343d8,0x2cb96a90);
        iVar2 = *(int *)(iVar6 + 0x14);
        break;
      case 1:
        uVar3 = *(undefined4 *)(iVar4 + 4);
        uVar1 = FUN_0c7a08b0(*(undefined4 *)(*(int *)(iVar4 + 8) + 4),0,0);
        iVar2 = iVar5;
        uVar8 = FUN_0c1e83c4(param_1,&UNK_0c86c2b9,uVar3,uVar1,1,iVar5);
        FUN_0c1d6f14(param_1,(int)((ulonglong)uVar8 >> 0x20),param_3,param_4,
                     *(undefined4 *)(iVar4 + 4),iVar2,uVar8,4);
        iVar2 = *(int *)(iVar6 + 0x14);
        break;
      case 2:
        piVar7 = *(int **)(iVar4 + 8);
        uVar1 = gnss_thread(param_1,*(undefined4 *)(iVar4 + 4));
        if (*piVar7 != 0) {
          FUN_0c12a83c(auStack_a8,0x2cb3cca0,*(undefined4 *)(iVar4 + 4));
          FUN_0c1e83c4(param_1,&UNK_0c8681c9,auStack_a8,0,10,iVar5);
        }
        if (piVar7[1] == 0) {
          uVar3 = 3;
        }
        else {
          FUN_0c12a83c(auStack_a8,0x2cb3cc98,*(undefined4 *)(iVar4 + 4));
          FUN_0c1e83c4(param_1,&UNK_0c86afc9,auStack_a8,1,0xb,iVar5);
          uVar3 = extraout_r1;
        }
        FUN_0c1c8fd0(param_1,uVar3,param_3,param_4,uVar1);
        FUN_0c1b80b0(param_1,uVar1);
        iVar2 = *(int *)(iVar6 + 0x14);
        break;
      case 3:
        if ((**(uint **)(iVar4 + 8) & 3) != 0) {
          FUN_0c7a64a4(3,0x2cc8a3a4,0x2cc8a280,0x2e4,0x2cc8a424,0x2cc8a2cc,0x2cb343d8,0x2cc8a3f0);
          iVar4 = *(int *)(iVar6 + 0x18) + iVar5 * 0xc;
          iVar2 = extraout_r1_00;
        }
        FUN_0c7a8348(param_1,iVar2,param_3,param_4,iVar4);
        iVar2 = *(int *)(iVar6 + 0x14);
        break;
      case 4:
        FUN_0c12a83c(auStack_a8,0x2cb3cca0,*(undefined4 *)(iVar4 + 4));
        uVar8 = FUN_0c1e83c4(param_1,&UNK_0c86a339,auStack_a8,0,10,iVar5);
        FUN_0c12a83c(auStack_a8,0x2cb3cc98,*(undefined4 *)(iVar4 + 4));
        iVar2 = iVar5;
        uVar9 = FUN_0c1e83c4(param_1,&UNK_0c8697fd,auStack_a8,1,0xb,iVar5);
        uVar10 = gnss_thread(param_1,*(undefined4 *)(iVar4 + 4));
        FUN_0c1c8fd0(param_1,(int)((ulonglong)uVar10 >> 0x20),param_3,param_4,(int)uVar10,iVar2,
                     uVar8,uVar9,1);
        FUN_0c1b80b0(param_1,(int)uVar10);
        FUN_0c7a6d60(param_2,*(undefined4 *)(iVar4 + 4),iVar4);
        iVar2 = *(int *)(iVar6 + 0x14);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return;
}


