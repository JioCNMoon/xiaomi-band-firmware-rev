// FUN_0c20fa44 @ 0xc20fa44  (thumb)

void FUN_0c20fa44(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  
  puVar1 = (undefined4 *)func_0x0c4c8980(param_1,0,0x70);
  puVar1[0x10] = 0;
  puVar1[0x11] = 3;
  puVar1[0x12] = 0;
  puVar1[0x13] = 3;
  puVar1[0x18] = 0;
  puVar1[0x19] = 3;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 3;
  *puVar1 = 1;
  puVar1[1] = unaff_r6;
  iVar2 = *(int *)(unaff_r4 + 0xe0);
  *(undefined4 **)(iVar2 + 4) = puVar1 + 2;
  puVar1[2] = iVar2;
  puVar1[3] = (int *)(unaff_r4 + 0xe0);
  *(undefined4 **)(unaff_r4 + 0xe0) = puVar1 + 2;
  puVar1[0x14] = unaff_r9;
  return;
}


