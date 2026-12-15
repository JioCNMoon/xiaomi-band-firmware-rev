// FUN_0c2ef69a @ 0xc2ef69a  (thumb)

undefined4 FUN_0c2ef69a(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  
  uVar3 = (uint)*(byte *)(param_3 + 2) << 8 | (uint)*(byte *)(param_3 + 1) << 0x10 |
          (uint)*(byte *)(param_3 + 3);
  bVar1 = *(byte *)(param_3 + uVar3);
  iVar4 = uVar3 + param_3;
  if (bVar1 < 3) {
    *(byte *)(unaff_r4 + 4) = bVar1;
    uVar2 = *(ushort *)(iVar4 + 1);
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    *(int *)(unaff_r4 + 0x10) = iVar4 + 3;
    *(uint *)(unaff_r4 + 8) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    *(int *)(unaff_r4 + 0x14) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 4) & 0xff) << 8) |
                     *(ushort *)(param_3 + 4) >> 8);
    *(int *)(unaff_r4 + 0x18) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 6) & 0xff) << 8) |
                     *(ushort *)(param_3 + 6) >> 8);
    *(int *)(unaff_r4 + 0x1c) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 8) & 0xff) << 8) |
                     *(ushort *)(param_3 + 8) >> 8);
    *(int *)(unaff_r4 + 0x20) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 10) & 0xff) << 8) |
                     *(ushort *)(param_3 + 10) >> 8);
    *(int *)(unaff_r4 + 0x24) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 0xc) & 0xff) << 8) |
                     *(ushort *)(param_3 + 0xc) >> 8);
    *(int *)(unaff_r4 + 0x28) =
         (int)(short)((ushort)((*(ushort *)(param_3 + 0xe) & 0xff) << 8) |
                     *(ushort *)(param_3 + 0xe) >> 8);
    return 1;
  }
  return 0;
}


