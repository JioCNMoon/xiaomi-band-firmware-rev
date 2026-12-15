// FUN_0c1b9b68 @ 0xc1b9b68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff82) */
/* WARNING: Removing unreachable block (ram,0x0c19ffc8) */
/* WARNING: Removing unreachable block (ram,0x0c19ffce) */
/* WARNING: Removing unreachable block (ram,0x0c19ffd2) */
/* WARNING: Removing unreachable block (ram,0x0c19ffd6) */
/* WARNING: Removing unreachable block (ram,0x0c19ffda) */
/* WARNING: Removing unreachable block (ram,0x0c19ffde) */
/* WARNING: Removing unreachable block (ram,0x0c19ffe6) */
/* WARNING: Removing unreachable block (ram,0x0c19ffea) */

int * FUN_0c1b9b68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uVar5;
  char in_OV;
  char cVar6;
  bool bVar7;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined8 uVar8;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  puVar3 = (undefined4 *)FUN_0ca40254();
  iVar4 = 0;
  cVar6 = '\0';
  bVar7 = true;
  *puVar3 = 0;
  uVar8 = FUN_0ca40254();
  if (*(int *)uVar8 == 0) goto code_r0x0c19ffbc;
  if (bVar7 || cVar6 != in_OV) {
    return (int *)uVar8;
  }
  uVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if ((bool)in_OV) {
    uVar5 = uStack_1c;
    unaff_r9 = uStack_18;
    unaff_r10 = puStack_14;
  }
  FUN_0c19e0bc(unaff_r4,uVar5);
  if (bVar7 || cVar6 != in_OV) {
    coprocessor_store(0,in_cr15,&uStack_10);
  }
  if ((bool)cVar6) {
    *unaff_r5 = unaff_r4;
  }
  do {
    uVar1 = FUN_0c19e154();
    puVar3 = unaff_r10;
    if ((bool)cVar6) {
      puVar3 = (undefined4 *)((int)unaff_r10 - (uVar1 >> 0xc));
      *unaff_r10 = unaff_r4;
    }
    cVar6 = (int)unaff_r5 >> 0x1f < 0;
    iVar2 = FUN_0c19e0f0();
    unaff_r10 = puVar3;
    if (cVar6 != in_OV) {
      coprocessor_load(0,in_cr2,iVar2 + 0xc);
    }
code_r0x0c19ffbc:
    uVar5 = 0xc19ffc3;
    FUN_0c19e0bc(unaff_r4);
    if ((bool)cVar6) {
      *(undefined4 *)(iVar4 + -4) = uVar5;
      *(undefined4 **)(iVar4 + -8) = unaff_r10;
      *(undefined4 *)(iVar4 + -0xc) = unaff_r9;
      *(undefined4 **)(iVar4 + -0x10) = unaff_r5;
    }
  } while( true );
}


