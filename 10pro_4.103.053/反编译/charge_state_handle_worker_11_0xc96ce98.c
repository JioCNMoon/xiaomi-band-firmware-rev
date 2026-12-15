// charge_state_handle_worker_11 @ 0xc96ce98  (thumb)

undefined4 charge_state_handle_worker_11(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r8;
  undefined *unaff_r9;
  undefined4 unaff_r10;
  int iVar5;
  uint in_r12;
  char cVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  uVar4 = *param_3;
  if ((param_1 == 0) || (unaff_r5 = param_1, *(int *)(param_1 + 0x24) == 0)) {
    cVar6 = '\0';
    uVar2 = 0;
    uVar7 = FUN_0ca3dfe4(0x2ccedbc4,0x4ca);
    param_1 = unaff_r5;
    param_3 = unaff_r8;
    if (cVar6 != '\0') goto LAB_0c96cf34;
    FUN_0c96e2d0(uVar4,(int)((ulonglong)uVar7 >> 0x20),uVar2 + in_r12,
                 ((uint)uVar7 >> 0x15) + ((int)in_r12 >> 0x1f) + (uint)CARRY4(uVar2,in_r12));
    uVar1 = FUN_0ca6c144(0,uVar4 + 0x48,0xc96cac5,uVar4,(uint)(*(int *)(uVar4 + 0x78) << 2) / 100,0)
    ;
    return uVar1;
  }
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
  if (uVar2 == 0) {
LAB_0c96cf72:
    *(uint *)(param_1 + 0x54) = uVar4;
    *param_3 = uVar4;
    return 0;
  }
  unaff_r6 = 0;
  piVar3 = *(int **)(param_1 + 0x48);
  unaff_d8 = 0;
  iVar5 = *piVar3;
  unaff_r10 = 0x2ccedd44;
  unaff_r9 = &UNK_0c96ab7d;
  if (iVar5 == 0) goto LAB_0c96cf44;
  do {
    piVar3 = *(int **)(iVar5 + 0x24);
    if (piVar3 == (int *)0x0) goto LAB_0c96cf44;
    if ((int)((uint)*(byte *)((int)piVar3 + 0x9f) << 0x1f) < 0) goto LAB_0c96cf2c;
    piVar3 = *(int **)(iVar5 + 0x28);
    uVar2 = piVar3[5];
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
      if (199999 < uVar4) goto LAB_0c96cf50;
      uVar2 = 200000;
    }
    while( true ) {
      uVar4 = *(uint *)(iVar5 + 0x80);
      uVar4 = uVar4 * (((uVar4 - 1) + uVar2) / uVar4 & 0xffff);
      FUN_0c96b58c(unaff_r10,*(undefined1 *)((int)piVar3 + 10),uVar4);
      *(uint *)(iVar5 + 0x90) = uVar4;
      FUN_0ca6c144(0,iVar5 + 0x48,unaff_r9,iVar5,unaff_d8);
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
LAB_0c96cf2c:
      unaff_r6 = unaff_r6 + 1;
      if (uVar2 <= (unaff_r6 & 0xff)) goto LAB_0c96cf72;
LAB_0c96cf34:
      piVar3 = *(int **)(param_1 + 0x48);
      uVar4 = *param_3;
      iVar5 = piVar3[unaff_r6];
      if (iVar5 != 0) break;
LAB_0c96cf44:
      FUN_0ca3dfe4(0x2ccedbc4,0x2c2,0);
      uVar2 = uVar4;
LAB_0c96cf50:
      if (0x53e2 < (uVar2 * 0xbcbe61d >> 6 | uVar2 * 0x74000000)) {
        uVar2 = (uVar2 / 200000) * 200000;
      }
    }
  } while( true );
}


