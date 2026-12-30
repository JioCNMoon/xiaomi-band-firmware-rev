// FUN_0c04b3aa @ 0xc04b3aa  (thumb)

undefined4 FUN_0c04b3aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  char in_NG;
  bool bVar3;
  
  if (in_NG != '\0') {
    *(undefined4 *)(param_4 + 4) = param_3;
  }
  iVar1 = unaff_r4 << 0x1a;
  bVar3 = iVar1 < 0;
  if (bVar3) {
    iVar1 = 0x20;
    param_4 = 0x40080000;
  }
  if (bVar3) {
    *(int *)(param_4 + 4) = iVar1;
  }
  iVar2 = unaff_r4 << 0x15;
  bVar3 = iVar2 < 0;
  if (bVar3) {
    iVar1 = 0x400;
    iVar2 = 0x40080000;
  }
  if (bVar3) {
    *(int *)(iVar2 + 4) = iVar1;
  }
  iVar1 = 0x40000000;
  uRam40000064 = ~unaff_r5;
  if (unaff_r6 != 1) {
    unaff_r4 = ~unaff_r4;
    iVar1 = 0x40080000;
  }
  uRam40000060 = unaff_r5;
  if (unaff_r6 != 1) {
    *(uint *)(iVar1 + 8) = unaff_r4;
  }
  if ((unaff_r9 & 0x300002) != 0) {
    uRam40000000 = *(undefined4 *)(unaff_r7 + 0xf4);
    uRam40000010 = unaff_r9;
    FUN_0c027278(2);
  }
  return 0;
}


