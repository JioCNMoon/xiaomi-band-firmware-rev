// FUN_0c99c67c @ 0xc99c67c  (thumb)

undefined4 FUN_0c99c67c(uint param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  if (*(int *)((uint)*(byte *)(param_1 + 0x2011e5d8) * 0x10 + 0x2011e558) == 0) {
    iVar5 = *(byte *)(param_1 + 0x2011e5d8) + 2;
    iVar9 = iVar5 * 0x10;
    iVar5 = iVar5 * 0x10;
    puVar2 = (undefined4 *)
             FUN_0c99d048((*(ushort *)(iVar9 + 0x2011e540) + 0xc) *
                          (uint)*(ushort *)(iVar5 + 0x2011e542));
    if (puVar2 != (undefined4 *)0x0) {
      if (param_1 < 4) {
        uVar1 = *(ushort *)(iVar5 + 0x2011e542);
        uVar8 = (uint)uVar1;
        uVar3 = *(ushort *)(iVar9 + 0x2011e540) + 3;
        uVar4 = uVar3 & 0xfffffffc;
        uVar3 = (uVar3 & 0xfffc) + 0xc;
        uVar10 = uVar3 & 0xffff;
        iVar5 = (param_1 + 2) * 0x10;
        *(ushort *)((param_1 + 2) * 0x10 + 0x2011e542) = uVar1;
        *(undefined4 **)((param_1 + 0x1c) * 4 + 0x2011e540) = puVar2;
        *(undefined4 **)((param_1 + 0x20) * 4 + 0x2011e540) =
             (undefined4 *)(uVar8 * uVar10 + (int)puVar2);
        *(short *)((param_1 + 0x48) * 2 + 0x2011e540) = (short)uVar3;
        *(short *)(iVar5 + 0x2011e540) = (short)uVar4;
        *(undefined4 *)(iVar5 + 0x2011e544) = 0;
        *(undefined4 **)(param_1 * 0x10 + 0x2011e558) = puVar2;
        if (uVar8 != 0) {
          puVar6 = puVar2;
          uVar3 = 0;
          do {
            uVar7 = uVar3;
            uVar3 = uVar7 + 1;
            *(char *)(puVar6 + 1) = (char)param_1;
            *(undefined1 *)((int)puVar6 + 5) = 0;
            *(undefined4 *)((int)puVar6 + uVar4 + 8) = 0xddbaddba;
            *puVar6 = (undefined4 *)((int)puVar6 + uVar10);
            puVar6 = (undefined4 *)((int)puVar6 + uVar10);
          } while (uVar3 != uVar8);
          puVar2 = (undefined4 *)(uVar10 * (uVar7 & 0xffff) + (int)puVar2);
        }
        *puVar2 = 0;
        *(undefined4 **)(param_1 * 0x10 + 0x2011e55c) = puVar2;
      }
      return 1;
    }
    FUN_0c99d03c(0xfff7,0x2ccf36ac);
  }
  return 0;
}


