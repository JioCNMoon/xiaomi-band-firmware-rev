// FUN_0c6b58d4 @ 0xc6b58d4  (thumb)

void FUN_0c6b58d4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r6;
  int iVar3;
  
  *(undefined4 *)(unaff_r4 + 4) = param_1;
  uVar1 = FUN_0c36f054(0x24);
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  uVar1 = FUN_0c36f054(0x14);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  puVar2 = (undefined4 *)FUN_0c36f054(0xc);
  *(undefined4 **)(unaff_r4 + 0x10) = puVar2;
  uVar1 = FUN_0c36f054(0xf4);
  *puVar2 = uVar1;
  iVar3 = *(int *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar3 + 4) = uVar1;
  iVar3 = *(int *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar3 + 8) = uVar1;
  FUN_0c6b6c68();
  if (unaff_r6 == 1) {
    *(undefined4 *)(unaff_r4 + 100) = 0x800000;
    *(char *)(unaff_r4 + 0x28) = (char)unaff_r6;
  }
  else if (unaff_r6 == 2) {
    *(char *)(unaff_r4 + 0x28) = (char)unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x2c) = 0x41480000;
    *(undefined4 *)(unaff_r4 + 100) = 0;
  }
  FUN_0c36f218(2);
  return;
}


