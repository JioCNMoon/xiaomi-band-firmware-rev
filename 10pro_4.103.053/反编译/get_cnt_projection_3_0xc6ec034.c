// get_cnt_projection_3 @ 0xc6ec034  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90efe8) */

void get_cnt_projection_3(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_18;
  
  if (param_1 == (int *)0x0) {
    uVar4 = 0x2cbe26fc;
LAB_0c6ec12c:
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4364,uVar4);
    return;
  }
  if (*param_1 != 0xb) {
    return;
  }
  if (*(char *)param_1[2] != '\0') {
    if (cRam201099a0 != '\0') {
      FUN_0ca4ef40(6,0,0x2cc75884,0x2cc0608c,0x2cdd4364);
      iRam20109970 = iRam20109998;
      iRam20109974 = iRam2010999c;
      FUN_0c90efc4(1);
    }
    iVar2 = func_0x0c597308(0x200eb6ec);
    do {
      if (iVar2 == 0) {
LAB_0c90efe4:
        uStack_18 = 0x2ce063e8;
        FUN_0ca4ef40(6,0,0x2ccd9f8c,0x2ccd9a68);
        uRam200eb6d0 = 0;
        return;
      }
      if (*(int *)(iVar2 + 4) == 2) {
        FUN_0c90e2b4(iVar2);
        goto LAB_0c90efe4;
      }
      iVar2 = func_0x0c597628(0x200eb6ec);
    } while( true );
  }
  if (iRam20109970 != 0 || iRam20109974 != 0) {
    piVar1 = (int *)FUN_0c8a2ff8();
    iRam20109970 = 0;
    iRam20109974 = 0;
    if (piVar1 == (int *)0x0) {
      uVar4 = 0x2ccabcf4;
      goto LAB_0c6ec12c;
    }
    FUN_0ca4ef40(6,0,0x2cc758b4,0x2cc0608c,0x2cdd4364);
    if (*(char *)((int)piVar1 + 0x67) != '\0') {
      iVar2 = piVar1[0x1a];
      if (*(char *)(iVar2 + 0x15) == '\x01') {
        if (*(byte **)(iVar2 + 4) == (byte *)0x0) goto LAB_0c6ec06c;
        uVar3 = **(byte **)(iVar2 + 4) - 3;
      }
      else {
        if ((*(char *)(iVar2 + 0x15) != '\x02') || (*(byte **)(iVar2 + 8) == (byte *)0x0))
        goto LAB_0c6ec06c;
        uVar3 = **(byte **)(iVar2 + 8) - 1;
      }
      if (uVar3 < 2) {
        iRam20109998 = *piVar1;
        iRam2010999c = piVar1[1];
        FUN_0ca4ef40(6,0,0x2cc537f8,0x2cc0608c,0x2cdd4364);
        FUN_0c6e7fc8(iRam20109998,iRam2010999c);
      }
    }
  }
LAB_0c6ec06c:
  iVar2 = FUN_0c8a2e9c();
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_50,0,0x38);
    uStack_4c = 2;
    uStack_48 = 0xc;
    uStack_44 = 0x2cc75798;
    uStack_40 = 0xc6e80a5;
    FUN_0c90ec30(auStack_50);
  }
  return;
}


