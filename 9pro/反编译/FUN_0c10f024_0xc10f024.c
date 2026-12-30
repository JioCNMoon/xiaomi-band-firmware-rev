// FUN_0c10f024 @ 0xc10f024  (thumb)

void FUN_0c10f024(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack_128;
  byte bStack_127;
  undefined4 uStack_126;
  undefined1 auStack_122 [11];
  byte bStack_117;
  char acStack_116 [250];
  
  iVar7 = 0x200bc1f8;
  iVar4 = 6;
  iVar3 = 0x200bc1f8;
  bStack_117 = 0;
  bStack_127 = 0;
  do {
    if (*(short *)(iVar3 + 0x40e) == *(short *)(param_1 + 8)) {
      uVar6 = (uint)bStack_117;
      iVar8 = 3;
      bStack_117 = bStack_117 + 1;
      iVar5 = 0x200bc1f8;
      cVar1 = *(char *)(iVar3 + 0x40c);
      acStack_116[uVar6] = cVar1;
      do {
        if (*(char *)(iVar5 + 0x3a2) == cVar1) {
          uVar6 = (uint)bStack_127;
          bStack_127 = bStack_127 + 1;
          *(undefined4 *)((int)&uStack_126 + uVar6 * 5) = *(undefined4 *)(iVar5 + 0x3a0);
          auStack_122[uVar6 * 5] = *(undefined1 *)(iVar5 + 0x3a4);
        }
        iVar8 = iVar8 + -1;
        iVar5 = iVar5 + 5;
      } while (iVar8 != 0);
    }
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + 8;
  } while (iVar4 != 0);
  iVar3 = 3;
  acStack_116[6] = 0;
  do {
    if ((*(char *)(iVar7 + 0x3a0) != '\0') && (*(char *)(iVar7 + 0x3a2) == 'A')) {
      uVar2 = (ushort)(byte)acStack_116[6];
      acStack_116[6] = acStack_116[6] + 1;
      func_0x0c4349f0(acStack_116 + (short)uVar2 * 5 + 7,iVar7 + 0x3a0,5);
    }
    iVar3 = iVar3 + -1;
    iVar7 = iVar7 + 5;
  } while (iVar3 != 0);
  uStack_128 = 0;
  FUN_0c10effc(2,&uStack_128,*(undefined2 *)(param_1 + 8));
  return;
}


