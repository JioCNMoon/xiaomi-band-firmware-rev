// FUN_0c4f8e08 @ 0xc4f8e08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c4f8e08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c4c1004();
  if (iVar1 != 0) {
    FUN_0c500c98(param_5,0x118,param_3,param_4);
    return iVar1;
  }
  FUN_0c4c0444(auStack_50,param_1);
  iVar1 = 0;
  if (uStack_3c != 0) {
    piVar2 = (int *)FUN_0c9c1e5c(0xc);
    if (piVar2 != (int *)0x0) {
      if ((uStack_3c & 0xffff) == 0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        *(short *)(piVar2 + 2) = (short)uStack_3c;
      }
      else {
        iVar7 = (uStack_3c & 0xffff) << 3;
        iVar1 = FUN_0ca57fd4(iVar7);
        *(short *)(piVar2 + 1) = (short)uStack_3c;
        *(undefined2 *)((int)piVar2 + 6) = 0;
        *(undefined2 *)(piVar2 + 2) = 0;
        *piVar2 = iVar1;
        if (iVar1 != 0) {
          func_0x0c596e18(iVar1,0,iVar7);
        }
      }
    }
    while (iVar1 = FUN_0c4c04a8(auStack_50), iVar1 != 0) {
      while( true ) {
        if (iStack_34 == 0) {
          iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar6 = uStack_2c;
        uVar5 = uStack_30;
        iVar1 = iStack_34;
        uVar3 = func_0x0c5975d8(iStack_34);
        uVar8 = FUN_0c4ef8a0(iVar1,uVar3);
        uVar9 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar6);
        piVar4 = (int *)uVar9;
        if (piVar4 == (int *)0x0) break;
        FUN_0c500c98(param_5,(int)uVar8);
        iVar1 = FUN_0c4c04a8(auStack_50);
        if (iVar1 == 0) goto LAB_0c4f8eb2;
      }
      uStack_58 = piVar4;
      piStack_54 = piVar4;
      uVar9 = FUN_0c4c2a14(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar6);
      uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar5 = FUN_0c4c1968(param_1,uVar6,(int)uVar9,uVar6);
      FUN_0c514d08(&uStack_58,uVar5);
      FUN_0c4c19e0(param_1,uVar5);
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar9,uVar6);
      uStack_58 = (int *)CONCAT22(0xb7,(ushort)((uint)((int)uVar8 << 0x14) >> 0x14) |
                                       (ushort)uStack_58 & 0xf000);
      FUN_0c515368(piVar2,&uStack_58);
      if (((int)((uint)uStack_58 & 0xffff) >> 0xc == 5) && (piStack_54 != (int *)0x0)) {
        if (*piStack_54 == 0) {
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
          FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar1 = *piStack_54 + -1;
        *piStack_54 = iVar1;
        if (iVar1 < 1) {
          FUN_0ca57f88();
        }
      }
    }
LAB_0c4f8eb2:
    FUN_0c4ceff8(param_2,piVar2);
    iVar1 = 1;
  }
  FUN_0c4c051c(auStack_50);
  return iVar1;
}


