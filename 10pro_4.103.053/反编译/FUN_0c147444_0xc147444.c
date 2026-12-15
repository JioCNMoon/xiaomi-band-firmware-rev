// FUN_0c147444 @ 0xc147444  (thumb)

void FUN_0c147444(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [80];
  
  if (param_4 == 0) {
    FUN_0c175ce8(2,0x2cbdad48,0xfa,0x2cd8137c,0x2cbdae0c);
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
  iStack_a0 = param_3[1];
  iStack_9c = param_3[2];
  iStack_98 = param_3[3];
  FUN_0c172d90(&iStack_a4,uVar5);
  FUN_0c172da4(&iStack_a4,uVar2);
  iVar1 = iStack_a4;
  uStack_94 = uRam2cd813f4;
  uStack_90 = uRam2cd813f8;
  uStack_8c = uRam2cd813fc;
  uStack_88 = uRam2cd81400;
  iVar4 = *(int *)(param_1 + 8);
  if (iStack_a0 <= *(int *)(iVar4 + 0xc)) {
    iVar3 = uVar5 + iStack_a4 + -1;
    do {
      iStack_a4 = iVar1;
      if (iVar1 <= *(int *)(iVar4 + 8)) {
        do {
          while (iVar4 = FUN_0c172e1c(auStack_84,&iStack_a4), iVar4 == 0) {
            iVar4 = *(int *)(param_1 + 8);
            iStack_9c = iStack_9c + uVar5;
            iStack_a4 = iStack_a4 + uVar5;
            if (*(int *)(iVar4 + 8) < iStack_a4) goto LAB_0c1474e6;
          }
          FUN_0c147244(param_1,param_2,auStack_74,&uStack_94,&iStack_a4,auStack_84,param_4);
          iVar4 = *(int *)(param_1 + 8);
          iStack_9c = iStack_9c + uVar5;
          iStack_a4 = iStack_a4 + uVar5;
        } while (iStack_a4 <= *(int *)(iVar4 + 8));
      }
LAB_0c1474e6:
      iStack_a0 = iStack_a0 + uVar2;
      iStack_98 = iStack_98 + uVar2;
      iStack_9c = iVar3;
    } while (iStack_a0 <= *(int *)(iVar4 + 0xc));
  }
  iStack_a4 = iVar1;
  FUN_0c14b4bc(auStack_74);
  return;
}


