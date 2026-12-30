// FUN_0c337ed0 @ 0xc337ed0  (thumb)

short FUN_0c337ed0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  short *psVar5;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  psVar4 = *(short **)(param_3 + 0x14);
  psVar1 = psVar4;
  if (*(int *)(param_3 + 0x10) == 0) {
    psVar1 = *(short **)(param_3 + 0x18);
  }
  do {
    psVar5 = psVar1;
    if (psVar5 == (short *)0x0) {
      sVar2 = 1;
      goto LAB_0c337f1c;
    }
    psVar4 = *(short **)(psVar5 + -2);
    if (psVar4 == (short *)0x0) {
      uVar3 = *(ushort *)(param_3 + 2);
    }
    else {
      uVar3 = *psVar4 - 1;
    }
    psVar1 = psVar4;
  } while (uVar3 < (ushort)(psVar5[2] + 1U));
  *(undefined **)(param_3 + 0x1c) = &UNK_0c3b7f45;
  puStack_28 = &UNK_0c3b7f45;
  uStack_24 = (undefined2)param_2;
  uStack_22 = (undefined1)param_1;
  uStack_21 = 1;
  FUN_0c32a508(&puStack_28);
  sVar2 = 0;
LAB_0c337f1c:
  *(short **)(param_3 + 0x10) = psVar5;
  *(short **)(param_3 + 0x14) = psVar4;
  if (sVar2 != 0) {
    sVar2 = FUN_0c337bfc(param_1,param_2,param_3);
  }
  return sVar2;
}


