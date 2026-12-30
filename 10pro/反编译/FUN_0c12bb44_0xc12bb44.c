// FUN_0c12bb44 @ 0xc12bb44  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c12bc3c) */
/* WARNING: Removing unreachable block (ram,0x0c12bb96) */
/* WARNING: Removing unreachable block (ram,0x0c12bba4) */
/* WARNING: Removing unreachable block (ram,0x0c12bc38) */
/* WARNING: Removing unreachable block (ram,0x0c12bbaa) */
/* WARNING: Removing unreachable block (ram,0x0c12bbda) */
/* WARNING: Removing unreachable block (ram,0x0c12bbac) */
/* WARNING: Removing unreachable block (ram,0x0c12bc26) */
/* WARNING: Removing unreachable block (ram,0x0c12bc5e) */
/* WARNING: Removing unreachable block (ram,0x0c12bc32) */
/* WARNING: Removing unreachable block (ram,0x0c12bbb0) */
/* WARNING: Removing unreachable block (ram,0x0c12bbe2) */
/* WARNING: Removing unreachable block (ram,0x0c12bbe4) */
/* WARNING: Removing unreachable block (ram,0x0c12bc00) */
/* WARNING: Removing unreachable block (ram,0x0c12bbb6) */
/* WARNING: Removing unreachable block (ram,0x0c12bbb8) */
/* WARNING: Removing unreachable block (ram,0x0c12bc1e) */
/* WARNING: Removing unreachable block (ram,0x0c12bbbe) */
/* WARNING: Removing unreachable block (ram,0x0c12bbc6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c12bb44(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c12bb68(param_1,param_2,(uint)(param_2 == 0) << 1,0x40);
    return uVar1;
  }
  FUN_0c124180(0x2cb2a0c8,0x42);
  if (2 < param_1) {
LAB_0c12bc5a:
    uVar1 = 0x16;
    goto LAB_0c12bc4c;
  }
  if (extraout_r1 == 0) {
    if (param_1 != 2) goto LAB_0c12bb88;
LAB_0c12bbf2:
    FUN_0c12bc68(&UNK_0c12be88);
  }
  else {
    if (param_4 == 0) goto LAB_0c12bc5a;
    if (param_1 == 2) goto LAB_0c12bbf2;
LAB_0c12bb88:
    FUN_0c12bc68(&UNK_0c12be88);
  }
                    /* WARNING: Read-only address (ram,0x0c12beb4) is written */
                    /* WARNING: Read-only address (ram,0x0c12beb8) is written */
                    /* WARNING: Read-only address (ram,0x0c12bebc) is written */
                    /* WARNING: Read-only address (ram,0x0c12bec0) is written */
                    /* WARNING: Read-only address (ram,0x0c12bf06) is written */
  uVar1 = 0x10;
  Kthread(&UNK_0c12be88);
LAB_0c12bc4c:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar1;
                    /* WARNING: Read-only address (ram,0x0c12beb4) is written */
                    /* WARNING: Read-only address (ram,0x0c12beb8) is written */
                    /* WARNING: Read-only address (ram,0x0c12bebc) is written */
                    /* WARNING: Read-only address (ram,0x0c12bec0) is written */
                    /* WARNING: Read-only address (ram,0x0c12bf06) is written */
  return 0xffffffff;
}


