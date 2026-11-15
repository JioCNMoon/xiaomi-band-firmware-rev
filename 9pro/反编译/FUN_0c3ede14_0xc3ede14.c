//  @ 0xc3ede14  (thumb)

void FUN_0c3ede14(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  if (param_1 != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
  }
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
  if (unaff_r9 != 0) {
    iVar1 = func_0x0c3bbf3c();
    func_0x0c1e17d8();
    *(int *)(unaff_r4 + 0x24) = iVar1;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0x5a0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0x1c20;
    func_0x0c3be840(iVar1);
  }
  if (unaff_r8 == 0) {
    puVar4 = (uint *)0xea60;
  }
  else {
    iVar1 = func_0x0c3bbf3c();
    func_0x0c1e17d8();
    *(int *)(unaff_r4 + 0x28) = iVar1;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0xe10;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
    func_0x0c3be840(iVar1);
    puVar4 = (uint *)0x3e8;
  }
  if (unaff_r6 != 0) {
    iVar1 = func_0x0c3bbf3c();
    func_0x0c1e17d8();
    *(int *)(unaff_r4 + 0x2c) = iVar1;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 60000;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
    func_0x0c3be840(iVar1);
    puVar4 = (uint *)0x3e8;
  }
  puVar2 = *(uint **)(unaff_r4 + 0x30);
  puVar3 = puVar2;
  if (puVar4 < puVar2) {
    puVar3 = *(uint **)(unaff_r4 + 0x34);
  }
  if (puVar4 < puVar2) {
    *(uint **)(unaff_r4 + 0x30) = puVar4;
    *puVar3 = (uint)puVar4;
  }
  iVar1 = *(int *)(unaff_r4 + 0x34);
  if (((*(int *)(unaff_r4 + 0x24) == 0) && (*(int *)(unaff_r4 + 0x28) == 0)) &&
     (*(int *)(unaff_r4 + 0x2c) == 0)) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  else {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  func_0x0c3b7c04();
  return;
}


