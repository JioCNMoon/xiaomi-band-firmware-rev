// FUN_0c187454 @ 0xc187454  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d5b6) */
/* WARNING: Removing unreachable block (ram,0x0c13d5c8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c13d5d8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5e8) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c187454(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) & 0x80 | 3;
  uVar3 = FUN_0c13f4c8(param_2);
  *(undefined4 *)(param_2 + 0x44) = uVar3;
  uVar3 = FUN_0c13f4dc(param_2);
  *(undefined4 *)(param_2 + 0x48) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0x100;
  *(undefined4 *)(param_2 + 0x58) = 0x20000032;
  *(undefined4 *)(param_2 + 0x5c) = 0x20000032;
  *(undefined4 *)(param_2 + 0x54) = 0x100;
  *(ushort *)(param_2 + 0x60) = *(ushort *)(param_2 + 0x60) & 0xf07f | 0x980;
  FUN_0c13d5f0(param_2,2);
  iVar1 = FUN_0c13f1f8();
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10000;
  iVar2 = FUN_0c13f1f8(param_2);
  if (iVar2 != iVar1) {
    FUN_0c143f18(param_2);
    FUN_0c13f238();
    FUN_0c13f238(param_2);
  }
  return;
}


