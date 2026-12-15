// FUN_0c54bd98 @ 0xc54bd98  (thumb)

int FUN_0c54bd98(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [29];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c5975d8();
    uVar5 = iVar1 + 1;
    if ((uVar5 < 0x80) && (param_3 - 1U < 0xfe)) {
LAB_0c54bdca:
      func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
      iVar2 = FUN_0ca21698(1,0x80001,0);
      if (iVar2 < 0) {
        piVar3 = (int *)FUN_0ca40254();
        iVar1 = *piVar3;
joined_r0x0c54be5a:
        iVar2 = -iVar1;
        if (iVar2 == -2) {
          FUN_0ca545cc(1000);
          goto LAB_0c54bdca;
        }
        if (0 < iVar1) {
          return iVar2;
        }
      }
      else {
        iVar1 = FUN_0ca5cb7c(iVar2,aiStack_98,0x6e);
        if (iVar1 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          iVar1 = *piVar3;
          FUN_0ca2661c(iVar2);
          goto joined_r0x0c54be5a;
        }
      }
      puStack_cc = &uStack_d0;
      uStack_d0 = 0x53;
      ppuStack_ac = &puStack_cc;
      uStack_c8 = 3;
      uStack_a8 = 3;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_cf = (undefined1)uVar5;
      uStack_ce = (undefined1)param_3;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_9c = 0;
      iStack_c4 = param_1;
      uStack_c0 = uVar5;
      uStack_bc = param_2;
      iStack_b8 = param_3;
      iVar1 = FUN_0ca5d2b0(iVar2,&uStack_b4);
      if (iVar1 < 0) {
        if ((param_4 == 0) || (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x68)) goto LAB_0c54be88;
        FUN_0ca2661c(iVar2);
        goto LAB_0c54bdca;
      }
      if ((param_4 != 0) ||
         (iVar4 = FUN_0ca5ce20(iVar2,aiStack_98,4), iVar1 = aiStack_98[0], 3 < iVar4))
      goto LAB_0c54be92;
      if (-1 < iVar4) {
        iVar1 = -0x16;
        goto LAB_0c54be92;
      }
LAB_0c54be88:
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = -*piVar3;
LAB_0c54be92:
      FUN_0ca2661c(iVar2);
    }
    else {
      iVar1 = -7;
    }
  }
  return iVar1;
}


