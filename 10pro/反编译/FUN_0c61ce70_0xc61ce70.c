// FUN_0c61ce70 @ 0xc61ce70  (thumb)

void FUN_0c61ce70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  
  puVar9 = &stack0xfffffff0;
  uVar6 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = uVar6 - 1;
  if ((uVar6 & 0xffff) < 0x51) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = 0;
    uVar6 = *(uint *)(param_1 + 0x60);
    *(uint *)(param_1 + 0x60) = *(ushort *)(param_1 + 8) + uVar6;
    if (iVar1 != 0) {
      do {
        iVar8 = *(int *)(iVar1 + 0xc);
        FUN_0c6188c8(param_1,iVar1,0x24);
        uVar5 = *(short *)(param_1 + 8) - 1;
        *(ushort *)(param_1 + 8) = uVar5;
        iVar1 = iVar8;
      } while (iVar8 != 0);
      uVar6 = *(int *)(param_1 + 0x60) - (uint)uVar5;
      iVar1 = 0;
    }
    uVar4 = uVar6 & 0xffff;
    *(uint *)(param_1 + 0x60) = uVar6;
    if (uVar4 < 0x51) {
      if (0xc < uVar4) {
        if (uVar4 < 0x44) goto LAB_0c61ce82;
        *(undefined4 *)(param_1 + 0x60) = 0x43;
        FUN_0c611ff0(param_1,0x2cc04e5c);
      }
      uVar3 = 0xc61cef5;
      iVar2 = FUN_0c61230c(param_1,5);
      iVar8 = *(int *)(*(int *)(iVar2 + 0x14) + 0xc);
      *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0xc) = 0;
      uVar6 = *(uint *)(iVar2 + 0x60);
      *(uint *)(iVar2 + 0x60) = *(ushort *)(iVar2 + 8) + uVar6;
      if (iVar8 != 0) {
        do {
          iVar7 = *(int *)(iVar8 + 0xc);
          FUN_0c6188c8(iVar2,iVar8,0x24,uVar6,param_1,iVar1,puVar9,uVar3);
          uVar5 = *(short *)(iVar2 + 8) - 1;
          uVar6 = (uint)uVar5;
          *(ushort *)(iVar2 + 8) = uVar5;
          iVar8 = iVar7;
        } while (iVar7 != 0);
        uVar6 = *(int *)(iVar2 + 0x60) - uVar6;
      }
      *(uint *)(iVar2 + 0x60) = uVar6;
      return;
    }
  }
LAB_0c61ce82:
  iVar1 = FUN_0c6189a4(param_1,0x24,0);
  *(int *)(*(int *)(param_1 + 0x14) + 0xc) = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 8) = uVar3;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}


