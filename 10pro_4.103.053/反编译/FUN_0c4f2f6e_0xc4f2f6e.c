// FUN_0c4f2f6e @ 0xc4f2f6e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4f2f6e(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puStack_30;
  undefined4 auStack_2c [2];
  int iStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  auStack_2c[0] = param_4;
  iStack_24 = ps_record_2(0x50,1);
  iVar2 = *param_2;
  uStack_20 = 10;
  uStack_1c = 0;
  FUN_0ca4ef40(6,0,0x2cc24924,0x2cc24914,0x2d,iVar2);
  iVar5 = *param_2;
  if (iVar5 == 1) {
    puStack_30 = auStack_2c;
    uVar1 = FUN_0c4f3c38(&puStack_30,param_2);
  }
  else {
    if (iVar5 == 3) {
      FUN_0ca4ef40(3,0,0x2cc24950,0x2cc24914,0x3d,iVar2);
    }
    else {
      if (iVar5 == 0) {
        puStack_30 = auStack_2c;
        uVar1 = FUN_0c4f3a6c(&puStack_30,param_2);
        goto joined_r0x0c4f3020;
      }
      FUN_0ca4ef40(3,0,0x2cc24998,0x2cc24914,0x41,iVar5);
    }
    uVar1 = 0;
  }
joined_r0x0c4f3020:
  uVar3 = uStack_20 >> 0x10;
  if (uVar3 == 0) {
    FUN_0ca57f88(iStack_24);
    return uVar1;
  }
  uVar6 = 0;
  iVar2 = iStack_24;
  do {
    while (((int)(uint)*(ushort *)(iVar2 + uVar6 * 8) >> 0xc == 5 &&
           (piVar4 = *(int **)(iVar2 + uVar6 * 8 + 4), piVar4 != (int *)0x0))) {
      if (*piVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0ca57f88(piVar4);
      }
      uVar3 = uStack_20 >> 0x10;
      uVar6 = uVar6 + 1;
      iVar2 = iStack_24;
      if (uVar3 <= (uVar6 & 0xffff)) goto LAB_0c4f2ffe;
    }
    uVar6 = uVar6 + 1;
  } while ((uVar6 & 0xffff) < uVar3);
LAB_0c4f2ffe:
  FUN_0ca57f88();
  return uVar1;
}


