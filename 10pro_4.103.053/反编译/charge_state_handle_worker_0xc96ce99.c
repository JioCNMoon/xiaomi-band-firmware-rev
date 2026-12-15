// charge_state_handle_worker @ 0xc96ce99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 charge_state_handle_worker(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_r2;
  int iVar3;
  int extraout_r3;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar5;
  uint extraout_r12;
  char cVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  uVar4 = *param_3;
  if ((param_1 == 0) || (unaff_r5 = param_1, *(int *)(param_1 + 0x24) == 0)) {
    cVar6 = '\0';
    uVar7 = func_0x0ca3dfe4(0x2ccedbc4,0x4ca,0);
    uVar2 = extraout_r2;
    param_1 = unaff_r5;
    param_3 = unaff_r8;
    if (cVar6 != '\0') goto LAB_0c96cf34;
    func_0x0c96e2d0(uVar4,(int)((ulonglong)uVar7 >> 0x20),extraout_r2 + extraout_r12,
                    ((uint)uVar7 >> 0x15) +
                    ((int)extraout_r12 >> 0x1f) + (uint)CARRY4(extraout_r2,extraout_r12));
    uVar1 = func_0x0ca6c144(0,uVar4 + 0x48,_DAT_0c96cd58,uVar4,
                            (uint)((ulonglong)_DAT_0c96cd54 *
                                   (ulonglong)(uint)(*(int *)(uVar4 + 0x78) << 2) >> 0x25),0);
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
  unaff_d8 = 0;
  iVar5 = **(int **)(param_1 + 0x48);
  unaff_r9 = _DAT_0c96cfb8;
  unaff_r10 = _DAT_0c96cfb4;
  if (iVar5 == 0) goto LAB_0c96cf44;
  do {
    if (*(int *)(iVar5 + 0x24) == 0) goto LAB_0c96cf44;
    if ((int)((uint)*(byte *)(*(int *)(iVar5 + 0x24) + 0x9f) << 0x1f) < 0) goto LAB_0c96cf2c;
    iVar3 = *(int *)(iVar5 + 0x28);
    uVar2 = *(uint *)(iVar3 + 0x14);
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
      if (199999 < uVar4) goto LAB_0c96cf50;
      uVar2 = 200000;
    }
    while( true ) {
      uVar4 = *(uint *)(iVar5 + 0x80);
      uVar4 = uVar4 * (((uVar4 - 1) + uVar2) / uVar4 & 0xffff);
      func_0x0c96b58c(unaff_r10,*(undefined1 *)(iVar3 + 10),uVar4);
      *(uint *)(iVar5 + 0x90) = uVar4;
      func_0x0ca6c144(0,iVar5 + 0x48,unaff_r9,iVar5,unaff_d8);
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
LAB_0c96cf2c:
      unaff_r6 = unaff_r6 + 1;
      if (uVar2 <= (unaff_r6 & 0xff)) goto LAB_0c96cf72;
LAB_0c96cf34:
      uVar4 = *param_3;
      iVar5 = *(int *)(*(int *)(param_1 + 0x48) + unaff_r6 * 4);
      if (iVar5 != 0) break;
LAB_0c96cf44:
      func_0x0ca3dfe4(0x2ccedbc4,0x2c2,0);
      iVar3 = extraout_r3;
      uVar2 = uVar4;
LAB_0c96cf50:
      if (0x53e2 < (uVar2 * 0xbcbe61d >> 6 | uVar2 * 0x74000000)) {
        uVar2 = (uint)((ulonglong)_DAT_0c96cfb0 * (ulonglong)(uVar2 >> 6) >> 0x26) * 200000;
      }
    }
  } while( true );
}


