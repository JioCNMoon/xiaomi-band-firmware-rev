// FUN_0c5ad67c @ 0xc5ad67c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5ad5de) */
/* WARNING: Removing unreachable block (ram,0x0c5ad64e) */
/* WARNING: Removing unreachable block (ram,0x0c5ad63e) */

void FUN_0c5ad67c(undefined4 param_1,int param_2)

{
  int unaff_r4;
  int iVar1;
  undefined8 in_d1;
  undefined8 uVar2;
  undefined8 unaff_d8;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  uVar2 = VectorAdd(unaff_d8,in_d1,1,1);
  SatQ(uVar2,1,1);
  if (unaff_r4 + -0xbe < 0) {
    return;
  }
  iVar1 = *(int *)(*(byte *)(param_2 + 5) + 0xc);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = *(undefined2 *)(iVar1 + 0x14);
  uStack_36 = 0x41;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


