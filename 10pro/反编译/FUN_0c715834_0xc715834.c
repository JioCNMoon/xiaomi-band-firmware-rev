// FUN_0c715834 @ 0xc715834  (thumb)

void FUN_0c715834(void)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar4;
  int iVar5;
  undefined1 unaff_r4;
  int *unaff_r5;
  int iVar6;
  byte *pbVar3;
  
  func_0x0c4c8db0();
  func_0x0c4c8db0(&stack0x0000001b,&stack0x00000006);
  piVar1 = (int *)FUN_0c714ad8();
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1[4] + 8) = unaff_r4;
    func_0x0c4c8db0(piVar1[4] + 9,&stack0x00000008,0x15);
    uVar4 = 0;
    iVar6 = piVar1[4];
    pbVar3 = (byte *)(iVar6 + 8);
    do {
      pbVar2 = pbVar3 + 1;
      uVar4 = (uint)*(ushort *)(((*pbVar3 ^ uVar4) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar4 >> 8;
      pbVar3 = pbVar2;
    } while (pbVar2 != (byte *)(iVar6 + 0x1e));
    *(short *)(iVar6 + 6) = (short)uVar4;
    if (*unaff_r5 != 0) {
      FUN_0c642828();
    }
    iVar5 = unaff_r5[10];
    iVar6 = *(int *)(iVar5 + 4);
    *piVar1 = iVar5;
    piVar1[1] = iVar6;
    **(int **)(iVar5 + 4) = (int)piVar1;
    *(int **)(iVar5 + 4) = piVar1;
    if (*unaff_r5 != 0) {
      FUN_0c642850();
    }
    FUN_0c714fb4();
  }
  return;
}


