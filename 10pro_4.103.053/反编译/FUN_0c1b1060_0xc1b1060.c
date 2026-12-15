// FUN_0c1b1060 @ 0xc1b1060  (thumb)

void FUN_0c1b1060(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined1 *puVar10;
  
  puVar10 = &stack0xfffffff0;
  uVar5 = *(uint *)(param_1 + 0x60);
  uVar3 = uVar5 - 1;
  iVar1 = param_1;
  while( true ) {
    *(uint *)(iVar1 + 0x60) = uVar3;
    if (0x50 < (uVar5 & 0xffff)) break;
    iVar8 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
    uVar5 = *(uint *)(iVar1 + 0x60);
    *(uint *)(iVar1 + 0x60) = *(ushort *)(iVar1 + 8) + uVar5;
    if (iVar8 != 0) {
      do {
        iVar1 = *(int *)(iVar8 + 0xc);
        FUN_0c1aca54(param_1,iVar8,0x24);
        uVar4 = *(short *)(param_1 + 8) - 1;
        *(ushort *)(param_1 + 8) = uVar4;
        iVar8 = iVar1;
      } while (iVar1 != 0);
      uVar5 = *(int *)(param_1 + 0x60) - (uint)uVar4;
      iVar8 = 0;
    }
    uVar3 = uVar5 & 0xffff;
    *(uint *)(param_1 + 0x60) = uVar5;
    if (0x50 < uVar3) break;
    if (0xc < uVar3) {
      if (uVar3 < 0x44) break;
      uVar5 = 0x43;
      *(undefined4 *)(param_1 + 0x60) = 0x43;
      FUN_0c1a6134(param_1,0x2cbbd1c0);
    }
    cVar9 = '\0';
    uVar2 = 0xc1b10e5;
    iVar1 = FUN_0c1a6450(param_1);
    if (cVar9 != '\0') {
      iVar6 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
      uVar3 = *(uint *)(iVar1 + 0x60);
      *(uint *)(iVar1 + 0x60) = *(ushort *)(iVar1 + 8) + uVar3;
      if (iVar6 != 0) {
        do {
          iVar7 = *(int *)(iVar6 + 0xc);
          FUN_0c1aca54(iVar1,iVar6,0x24,uVar3,param_1,iVar8,puVar10,uVar2);
          uVar4 = *(short *)(iVar1 + 8) - 1;
          uVar3 = (uint)uVar4;
          *(ushort *)(iVar1 + 8) = uVar4;
          iVar6 = iVar7;
        } while (iVar7 != 0);
        uVar3 = *(int *)(iVar1 + 0x60) - uVar3;
      }
      *(uint *)(iVar1 + 0x60) = uVar3;
      return;
    }
  }
  iVar1 = FUN_0c1acb30(param_1,0x24,0);
  *(int *)(*(int *)(param_1 + 0x14) + 0xc) = iVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}


