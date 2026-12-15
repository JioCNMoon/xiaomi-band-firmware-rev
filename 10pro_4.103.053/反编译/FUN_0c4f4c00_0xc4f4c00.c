// FUN_0c4f4c00 @ 0xc4f4c00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4f4d76) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f00) */
/* WARNING: Removing unreachable block (ram,0x0c4f4d82) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f2c) */
/* WARNING: Removing unreachable block (ram,0x0c4f4d90) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e34) */
/* WARNING: Removing unreachable block (ram,0x0c4f4da8) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f14) */
/* WARNING: Removing unreachable block (ram,0x0c4f4db8) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e48) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e4e) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fc2) */
/* WARNING: Removing unreachable block (ram,0x0c4f4dd4) */
/* WARNING: Removing unreachable block (ram,0x0c4f4dd6) */
/* WARNING: Removing unreachable block (ram,0x0c4f4ddc) */
/* WARNING: Removing unreachable block (ram,0x0c4f4de0) */
/* WARNING: Removing unreachable block (ram,0x0c4f4de4) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f58) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e5c) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e8a) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f94) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f6a) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fde) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e9e) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fac) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fb2) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fb8) */
/* WARNING: Removing unreachable block (ram,0x0c4f4fc0) */
/* WARNING: Removing unreachable block (ram,0x0c4f4f7a) */
/* WARNING: Removing unreachable block (ram,0x0c4f4eca) */
/* WARNING: Removing unreachable block (ram,0x0c4f4ecc) */
/* WARNING: Removing unreachable block (ram,0x0c4f4edc) */
/* WARNING: Removing unreachable block (ram,0x0c4f4ef0) */
/* WARNING: Removing unreachable block (ram,0x0c4f4dec) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e04) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e10) */
/* WARNING: Removing unreachable block (ram,0x0c4f4e24) */

undefined8 FUN_0c4f4c00(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  undefined4 in_cr2;
  undefined8 uVar6;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (in_stack_00000000 == 1) {
    piVar1 = (int *)FUN_0c4f0eec();
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc25348);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        iVar4 = 0x2cc25348;
        FUN_0ca4ef40(3,0,0x2cc1ec64);
        uVar6 = FUN_0ca3dfe4(0x2cc24f70,0x114);
        iVar3 = (int)((ulonglong)uVar6 >> 0x20);
        *(short *)(iVar3 + 0x114) = (short)uVar6;
        *(int *)(iVar4 + iVar3) = (int)uVar6;
        *(int *)(iVar2 + 0x2cc2535c) = (int)uVar6;
        *(undefined1 *)(iVar2 + 0x6ab9af06) = 0;
        uRamd5735e0c = 0;
        *(undefined2 *)(iVar4 + 0x114) = 0;
        coprocessor_storelong(0xc,in_cr2,0);
        return 0;
      }
      uVar5 = 0;
      uStack_30 = 0;
      iVar3 = FUN_0c4c1938(param_1,&uStack_30,*in_stack_00000004,in_stack_00000004[1]);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc25058,0x2cc25348);
      }
      else {
        iVar2 = FUN_0c4ca2a8(iVar2,uStack_30);
        if (iVar2 != 0) {
          uVar6 = FUN_0c4c1768(param_1);
          while( true ) {
            FUN_0c4d4f00(&iStack_2c,iVar2);
            iVar3 = iStack_28 - iStack_2c;
            if (iStack_2c != 0) {
              iStack_28 = iStack_2c;
              FUN_0c9c1eac(iStack_2c,iStack_24 - iStack_2c);
            }
            if ((uint)(iVar3 >> 2) <= uVar5) break;
            FUN_0c4d4f00(&iStack_2c,iVar2);
            FUN_0c4c17b8(param_1,*(undefined4 *)(*(int *)(iStack_2c + uVar5 * 4) + 4));
            FUN_0c4c2310(param_1,extraout_r1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
            if (iStack_2c != 0) {
              iStack_28 = iStack_2c;
              FUN_0c9c1eac(iStack_2c,iStack_24 - iStack_2c);
            }
            uVar5 = uVar5 + 1;
          }
          return uVar6;
        }
        FUN_0ca4ef40(3,0,0x2cc25190,0x2cc25348);
      }
    }
  }
  return 0;
}


