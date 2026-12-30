// FUN_0c61a420 @ 0xc61a420  (thumb)

void FUN_0c61a420(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = *(int **)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x34);
  iVar5 = *piVar4;
  uVar3 = (uint)*(byte *)((int)piVar4 + 0x32);
  do {
    if (uVar3 == 0) {
      iVar2 = 0;
      goto LAB_0c61a458;
    }
    iVar2 = **(int **)(piVar4[2] + 0x44) + (piVar4[10] + (uVar3 - 1)) * 0x18;
    uVar3 = uVar3 - 1;
  } while (*(char *)(iVar2 + 9) == '\x03');
  iVar2 = *(byte *)(iVar2 + 10) + 1;
LAB_0c61a458:
  FUN_0c60d894(piVar4,iVar2,0);
  FUN_0c61a21c(piVar4);
  FUN_0c61130c(piVar4);
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x34),iVar5 + 0x14,piVar4[4],4);
  *(undefined4 *)(iVar5 + 0x34) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x40),iVar5 + 0x18,piVar4[4],1);
  *(undefined4 *)(iVar5 + 0x40) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x44),iVar5 + 0x24,piVar4[9],8);
  *(undefined4 *)(iVar5 + 0x44) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x30),iVar5 + 0x10,piVar4[7],0x10);
  *(undefined4 *)(iVar5 + 0x30) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x38),iVar5 + 0x1c,piVar4[8],4);
  *(undefined4 *)(iVar5 + 0x38) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x48),iVar5 + 0x20,(int)(short)piVar4[0xc],0xc)
  ;
  *(undefined4 *)(iVar5 + 0x48) = uVar1;
  uVar1 = FUN_0c618828(iVar6,*(undefined4 *)(iVar5 + 0x3c),iVar5 + 0xc,
                       *(undefined1 *)((int)piVar4 + 0x33),8);
  *(undefined4 *)(iVar5 + 0x3c) = uVar1;
  *(int *)(param_1 + 0x30) = piVar4[1];
  if (0 < *(int *)(*(int *)(iVar6 + 0x10) + 0xc)) {
    FUN_0c6165e4(iVar6);
  }
  return;
}


