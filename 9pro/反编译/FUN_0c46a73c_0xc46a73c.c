// FUN_0c46a73c @ 0xc46a73c  (thumb)

void FUN_0c46a73c(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 < 100) {
    iVar5 = (int)*(short *)(param_1 * 4 + 0x200d4992);
    if (0 < iVar5) {
      uVar6 = iVar5 - 1;
      *(short *)(param_1 * 4 + 0x200d4992) = (short)uVar6;
      if ((uVar6 & 0xffff) == 0) {
        uVar4 = (uint)*(short *)(param_1 * 4 + 0x200d4990);
        if (uVar4 < 100) {
          iVar7 = uVar4 * 0x10;
          iVar5 = uVar4 * 0x10;
          uVar4 = (int)(((((uint)*(ushort *)(iVar5 + 0x200d4352) << 0x14) >> 0x16) + 0x3ff) *
                       0x400000) >> 0x16;
          *(ushort *)(iVar5 + 0x200d4352) =
               *(ushort *)(iVar5 + 0x200d4352) & 0xf003 | (ushort)((uVar4 & 0x3ff) << 2);
          if ((int)uVar4 < 1) {
            if ((int)((uint)*(byte *)(iVar7 + 0x200d4350) << 0x1f) < 0) {
              iVar2 = *(int *)(iVar5 + 0x200d4358);
              *(byte *)(iVar2 + 0xee) = *(byte *)(iVar2 + 0xee) & 0xef | (byte)((uVar6 & 1) << 4);
              iVar1 = *(int *)(iVar2 + 0xe4);
              piVar3 = *(int **)(iVar2 + 0xe8);
              *(int **)(iVar1 + 4) = piVar3;
              *piVar3 = iVar1;
              *(undefined4 *)(iVar5 + 0x200d4358) = 0;
            }
            iVar5 = (*(int *)(iVar7 + 0x200d4350) << 0xe) >> 0x14;
            if (-1 < iVar5) {
              if (iVar5 < 100) {
                FUN_0c307a14();
              }
              *(uint *)(iVar7 + 0x200d4350) = *(uint *)(iVar7 + 0x200d4350) & 0xfffc003f | 0x3ffc0;
            }
          }
        }
        *(undefined2 *)(param_1 * 4 + 0x200d4990) = 0xffff;
      }
    }
  }
  return;
}


