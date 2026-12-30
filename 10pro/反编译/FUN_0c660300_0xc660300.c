// FUN_0c660300 @ 0xc660300  (thumb)

undefined4 FUN_0c660300(uint param_1)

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
  
  if (*(int *)((uint)*(byte *)(param_1 + 0x20127a6c) * 0x10 + 0x201279ec) == 0) {
    iVar5 = *(byte *)(param_1 + 0x20127a6c) + 2;
    iVar9 = iVar5 * 0x10;
    iVar5 = iVar5 * 0x10;
    puVar2 = (undefined4 *)
             FUN_0c660c8c((*(ushort *)(iVar9 + 0x201279d4) + 0xc) *
                          (uint)*(ushort *)(iVar5 + 0x201279d6));
    if (puVar2 != (undefined4 *)0x0) {
      if (param_1 < 4) {
        uVar1 = *(ushort *)(iVar5 + 0x201279d6);
        uVar8 = (uint)uVar1;
        uVar3 = *(ushort *)(iVar9 + 0x201279d4) + 3;
        uVar4 = uVar3 & 0xfffffffc;
        uVar3 = (uVar3 & 0xfffc) + 0xc;
        uVar10 = uVar3 & 0xffff;
        iVar5 = (param_1 + 2) * 0x10;
        *(ushort *)((param_1 + 2) * 0x10 + 0x201279d6) = uVar1;
        *(undefined4 **)((param_1 + 0x1c) * 4 + 0x201279d4) = puVar2;
        *(undefined4 **)((param_1 + 0x20) * 4 + 0x201279d4) =
             (undefined4 *)(uVar8 * uVar10 + (int)puVar2);
        *(short *)((param_1 + 0x48) * 2 + 0x201279d4) = (short)uVar3;
        *(short *)(iVar5 + 0x201279d4) = (short)uVar4;
        *(undefined4 *)(iVar5 + 0x201279d8) = 0;
        *(undefined4 **)(param_1 * 0x10 + 0x201279ec) = puVar2;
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
        *(undefined4 **)(param_1 * 0x10 + 0x201279f0) = puVar2;
      }
      return 1;
    }
    FUN_0c660c80(0xfff7,0x2cc18aa0);
  }
  return 0;
}


