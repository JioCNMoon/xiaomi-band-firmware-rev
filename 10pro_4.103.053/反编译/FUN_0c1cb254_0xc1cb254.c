// FUN_0c1cb254 @ 0xc1cb254  (thumb)

int FUN_0c1cb254(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 auStack_ac [116];
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  uVar3 = 0;
  pcStack_c0 = (char *)0x0;
  uStack_bc = 0;
  func_0x0c596e18(auStack_ac,0,0x8c);
  while( true ) {
    iVar1 = FUN_0ca543e8(param_1,param_2,0x2cbc3c94,0x200ce50c,0);
    if (iVar1 == -1) goto LAB_0c1cb2f2;
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x76) {
      FUN_0ca4688c(0x2cbc3c84);
      FUN_0ca48078(0);
      break;
    }
    if (iVar1 == 0x61) {
      FUN_0ca4ef40(6,0,0x2cbc3c64);
      return -1;
    }
  }
  FUN_0ca46bb8(0x2cbc39e0);
  FUN_0ca46bb8(0x2cbc3a18);
  FUN_0ca46bb8(0x2cbc3a38);
  puVar4 = (undefined4 *)0x2cd76ef0;
  do {
    puVar5 = puVar4 + 4;
    FUN_0ca4688c(0x2cbc3a44,*puVar4,puVar4[3]);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x2cd77120);
  FUN_0ca46bb8(0x2cbc3a50);
  FUN_0ca48078(0);
  uVar3 = 0x2cd77120;
LAB_0c1cb2f2:
  piRam200fde58 = (int *)FUN_0ca58054(0x218);
  if (piRam200fde58 == (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cbc3c9c,0x2cd76e9c);
    return -1;
  }
  iStack_b0 = FUN_0c2795e8();
  if (iStack_b0 != 0) {
    FUN_0ca4ef40(6,0,0x2cbc3cc8,0x2cd76e9c,iStack_b0);
    FUN_0ca57f88(piRam200fde58);
    piRam200fde58 = (int *)uVar3;
    return -1;
  }
  *piRam200fde58 = (int)auStack_ac;
  uStack_b8 = 1;
  uStack_b4 = 0x2000;
  iVar1 = FUN_0c279ae4(auStack_34,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c279824(&uStack_38,&uStack_b8,&UNK_0c1ca929,auStack_ac);
    if (iVar1 == 0) {
      FUN_0ca454fc(uStack_38,0x2cbc3d38);
      FUN_0c279b38(auStack_34);
      FUN_0c279b00(auStack_34);
      while( true ) {
        FUN_0ca4688c(0x2cbc3d48);
        FUN_0ca47eb0(1);
        FUN_0ca47870();
        uVar3 = FUN_0ca47eb0(0);
        iVar2 = FUN_0ca47554(&pcStack_c0,&uStack_bc,uVar3);
        if (iVar2 == -1) break;
        pcStack_c0[iVar2] = '\0';
        if (*pcStack_c0 == '!') {
          FUN_0c20aa94(pcStack_c0 + 1);
        }
        else {
          if (pcStack_c0[iVar2 + -1] == '\n') {
            pcStack_c0[iVar2 + -1] = '\0';
          }
          iVar2 = func_0x0c597140(pcStack_c0,0x2cbef43c);
          if ((iVar2 == 0) || (iVar2 = func_0x0c597140(pcStack_c0,0x2cd19238), iVar2 == 0)) {
            FUN_0c281174(auStack_ac,pcStack_c0);
            goto LAB_0c1cb3e8;
          }
          FUN_0c281174(auStack_ac,pcStack_c0);
          pcStack_c0 = (char *)0x0;
        }
      }
      uVar3 = FUN_0ca57fd4(5);
      func_0x0c596378(uVar3,0x2cbef43c);
      FUN_0c281174(auStack_ac,uVar3);
LAB_0c1cb3e8:
      FUN_0c279908(&uStack_38);
      if (piRam200fde58 == (int *)0x0) {
        return 0;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cbc3d14,iVar1);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbc3cf4,0x2cd76e68,iVar1);
  }
  FUN_0c27b90c(piRam200fde58);
  FUN_0ca57f88(piRam200fde58);
  piRam200fde58 = (int *)0x0;
  return iVar1;
}


