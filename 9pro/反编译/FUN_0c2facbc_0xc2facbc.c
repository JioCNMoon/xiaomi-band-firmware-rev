// FUN_0c2facbc @ 0xc2facbc  (thumb)

undefined4 FUN_0c2facbc(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar7 = 0;
  iVar4 = *(int *)(param_1 + 0x30);
  uVar1 = *(ushort *)(param_1 + 0x3c);
  iVar6 = *(byte *)(iVar4 + 5) + 0xc + iVar4;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  if (uVar1 < 0x2a) {
    uVar7 = 0xffffffea;
  }
  else if (*(short *)(iVar6 + 6) == 0x100) {
    if (*(int *)(param_1 + 0x24) == *(int *)(iVar6 + 0x18)) {
      iVar8 = iVar6 + 8;
      iVar4 = iVar4 + ((*(byte *)(iVar4 + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
      FUN_0c2f6584(param_1,*(undefined4 *)(iVar6 + 0xe),iVar8);
      *(undefined2 *)(iVar6 + 6) = 0x200;
      func_0x0c4349f0(iVar6 + 0x12,iVar8,6);
      func_0x0c4349f0(iVar8,param_1 + 0x1e,6);
      func_0x0c4349f0(iVar4 + 6,param_1 + 0x1e);
      func_0x0c4349f0(iVar4,iVar6 + 0x12,6);
      *(undefined2 *)(iVar6 + 0x18) = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)(iVar6 + 0x1a) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(iVar6 + 0xe) = *(undefined2 *)(param_1 + 0x24);
      *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(param_1 + 0x26);
      *(undefined2 *)(iVar4 + 0xc) = 0x608;
      *(undefined2 *)(param_1 + 0x3c) = 0x2a;
    }
  }
  else if ((*(short *)(iVar6 + 6) == 0x200) && (*(int *)(param_1 + 0x24) == *(int *)(iVar6 + 0x18)))
  {
    FUN_0c2f6584(param_1,*(undefined4 *)(iVar6 + 0xe),iVar6 + 8);
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getBasePriority();
      bVar5 = (byte)uVar7;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    piVar3 = piRam200d305c;
    if (bVar2) {
      setBasePriority(0x80);
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((piVar3[5] != 0) && (*(int *)(iVar6 + 0xe) == piVar3[1])) {
        piVar3[5] = 0;
        FUN_0c03caf8();
        break;
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    uVar7 = 0;
  }
  return uVar7;
}


