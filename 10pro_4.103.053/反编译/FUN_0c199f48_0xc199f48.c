// FUN_0c199f48 @ 0xc199f48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c199f48(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  uint uVar7;
  undefined4 in_cr0;
  
  uVar7 = (uint)*(ushort *)(unaff_r4 + unaff_r7);
  *(undefined1 *)(param_4 + 0x1c) = unaff_r5;
  iVar3 = *param_2;
  uVar4 = param_2[1];
  iVar6 = uVar7 << 1;
  *(int *)(uVar7 + 0xc) = iVar6;
  software_bkpt(0xad);
  if (uVar7 != 0) {
    iVar6 = uVar7 << 2;
  }
  if ((uVar4 & 0x40000000) != 0) {
    coprocessor_store(1,in_cr0,iRam00000089 + 0x164);
    *(int *)(iRam00000085 + 0x54) = (iRam00000089 >> 0x1b) << 10;
    return CONCAT44(0x4b91ee19,param_1);
  }
  *(char *)(iVar6 + (uVar7 + 0x59) * 2) = (char)iVar6;
  puVar5 = *(undefined4 **)(uVar4 * 4 + 0xc);
  *(undefined4 *)(iVar3 * 2 + 0x38) = 0xb;
  uVar2 = uRam20000010;
  uVar1 = uRam20000004;
  *puVar5 = 0x80418042;
  puVar5[1] = uVar1;
  puVar5[2] = 0xad;
  puVar5[3] = puVar5;
  puVar5[4] = 0x126fd;
  puVar5[5] = uVar2;
  *puVar5 = 0xad;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


