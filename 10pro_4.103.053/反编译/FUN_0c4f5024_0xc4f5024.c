// FUN_0c4f5024 @ 0xc4f5024  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4f5186) */
/* WARNING: Removing unreachable block (ram,0x0c4f5256) */
/* WARNING: Removing unreachable block (ram,0x0c4f5190) */
/* WARNING: Removing unreachable block (ram,0x0c4f5268) */
/* WARNING: Removing unreachable block (ram,0x0c4f519c) */
/* WARNING: Removing unreachable block (ram,0x0c4f51b4) */
/* WARNING: Removing unreachable block (ram,0x0c4f51c4) */
/* WARNING: Removing unreachable block (ram,0x0c4f51d6) */
/* WARNING: Removing unreachable block (ram,0x0c4f51e8) */
/* WARNING: Removing unreachable block (ram,0x0c4f520c) */
/* WARNING: Removing unreachable block (ram,0x0c4f5210) */
/* WARNING: Removing unreachable block (ram,0x0c4f5216) */
/* WARNING: Removing unreachable block (ram,0x0c4f522e) */
/* WARNING: Removing unreachable block (ram,0x0c4f5238) */
/* WARNING: Removing unreachable block (ram,0x0c4f524e) */
/* WARNING: Removing unreachable block (ram,0x0c4f5292) */

undefined8 FUN_0c4f5024(undefined4 param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *extraout_r1;
  undefined4 in_cr2;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *apiStack_1c [2];
  
  if (in_stack_00000000 == 2) {
    piVar2 = (int *)FUN_0c4f0eec();
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc254a8);
    }
    else {
      puVar3 = (undefined1 *)(**(code **)(*piVar2 + 0x34))();
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc254a8);
        uVar1 = FUN_0ca3dfe4(0x2cc24f70,0x97);
        *puVar3 = uVar1;
        *extraout_r1 = 0x97;
        puVar3[0xea0ea4f] = 0;
        extraout_r1[0x97] = 0x97;
        auStack_28[(int)puVar3] = 0;
        coprocessor_storelong(0xc,in_cr2,0x97);
        return 0x300000000;
      }
      uStack_24 = 0;
      uStack_20 = 0;
      iVar4 = FUN_0c4c1938(param_1,&uStack_24,*in_stack_00000004,in_stack_00000004[1]);
      if ((iVar4 == 0) ||
         (iVar4 = FUN_0c4c1938(param_1,&uStack_20,in_stack_00000004[2],in_stack_00000004[3]),
         iVar4 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc2554c,0x2cc254a8);
        return 0x300000000;
      }
      iVar4 = FUN_0c4ca2a8(puVar3,uStack_24);
      iVar5 = FUN_0c4ca2a8(puVar3,uStack_20);
      if ((iVar5 == 0) || (iVar4 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc2557c,0x2cc254a8);
      }
      else {
        FUN_0c4d46a8(iVar4,iVar5);
        uVar6 = FUN_0c5294a4(param_1);
        apiStack_1c[0] = (int *)FUN_0c9c1e5c(0xc);
        if (apiStack_1c[0] != (int *)0x0) {
          apiStack_1c[0][2] = iVar4;
          *apiStack_1c[0] = 0x2cdb9638;
          apiStack_1c[0][1] = iVar5;
        }
        FUN_0c4ede98(uVar6,apiStack_1c);
        piVar2 = apiStack_1c[0];
        apiStack_1c[0] = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
    }
  }
  return 0x300000000;
}


