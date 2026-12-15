// FUN_0c6357e8 @ 0xc6357e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c62f102) */
/* WARNING: Removing unreachable block (ram,0x0c62f1c0) */
/* WARNING: Removing unreachable block (ram,0x0c62f184) */

undefined4 FUN_0c6357e8(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8864);
  uVar4 = FUN_0c6336e0();
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c10);
  }
  else {
    if (-1 < *(int *)(pbRam201066dc + 0xc)) {
      FUN_0c62ec24();
      pbVar2 = pbRam201066dc;
      iVar7 = *(int *)(pbRam201066dc + 0xc);
      bVar1 = *pbRam201066dc;
      uVar5 = (uint)bVar1;
      *(int *)(pbRam201066dc + 0xc) = iVar7 + -1;
      pbVar2[1] = bVar1;
      pbVar2[2] = pbVar2[iVar7 * 8 + 0x10];
      if (uVar5 == 10) {
        pbVar2[2] = bVar1;
        uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
        *pbVar2 = pbVar2[iVar7 * 8 + 0x10];
        *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14);
      }
      else {
        if (*(int *)(uVar5 * 0x10 + 0x2cdc7cdc) == 0) {
          pbVar2[2] = 10;
          uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
          *pbVar2 = pbVar2[iVar7 * 8 + 0x10];
          *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c10,
                       *(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4));
          (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar4,0);
          pbVar3 = pbRam201066dc;
          pbRam201066dc[2] = 10;
          uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
          uVar5 = (uint)pbVar3[1];
          *pbVar3 = pbVar2[iVar7 * 8 + 0x10];
          *(undefined4 *)(pbVar3 + 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14);
          if (uVar5 == 10) goto LAB_0c62f132;
        }
        if (uVar6 != 10) {
          FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c10,
                       *(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4),
                       *(undefined4 *)(uVar6 * 0x10 + 0x2cdc7cd4));
          uVar6 = (uint)*pbRam201066dc;
        }
      }
LAB_0c62f132:
      if (*(int *)(uVar6 * 0x10 + 0x2cdc7cd8) != 0) {
        func_0x0c5972e8(uVar4);
        FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c10,
                     *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),
                     *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14));
        (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                  (uVar4,*(undefined4 *)(pbRam201066dc + 8));
      }
      return 1;
    }
    FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7bfc);
    FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7c10);
  }
  return 0;
}


