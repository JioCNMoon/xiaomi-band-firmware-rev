// FUN_0c8ffcf4 @ 0xc8ffcf4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8ffcf4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int unaff_r5;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined *puStack_124;
  undefined1 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  
  if (iRam201196c4 != 0) {
    if (cRam20119262 != *(char *)(iRam201196c4 + 7)) {
      cRam20119262 = *(char *)(iRam201196c4 + 7);
      func_0x0c596e18(&uStack_dc,0,0xcc);
      uStack_dc = 0xb0009;
      uStack_d8 = 0x901;
      param_1 = FUN_0c8ee76c(&uStack_dc,0);
    }
    return param_1;
  }
  FUN_0ca4ef40(3,0,0x2ccd6df0,0x2ccd6b9c);
  iVar5 = 0x2cbbc434;
  FUN_0ca3dfe4(0x2ccd6e20,0x699);
  auStack_e0[iVar5] = 0x11;
  piStack_fc = *(int **)(extraout_r1 + 0x38);
  *piStack_fc = iVar5;
  piStack_fc[1] = (int)piStack_fc;
  piStack_fc[2] = unaff_r5;
  iVar5 = *(int *)(piStack_fc[0x18] + 4);
  if (iVar5 == iRam201196c4) {
    if (iVar5 != 0) {
      func_0x0c596e18(auStack_138,0,0x38);
      uStack_12c = 0x2ccd6e5c;
      uStack_134 = 6;
      uStack_130 = 8;
      puStack_124 = &UNK_0c90da5d;
      uStack_108 = 1;
      iVar4 = FUN_0c8a60b8();
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 10) = 0;
        FUN_0c90efc4(6);
      }
      else {
        *(undefined1 *)(iVar5 + 10) = 1;
        FUN_0c90ec30(auStack_138);
      }
    }
    piStack_100 = piStack_fc;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = -1;
    }
    else {
      *puVar2 = 9;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puRam200eb418;
        puVar3[2] = puVar2;
        *puVar3 = 0x200eb414;
        *puRam200eb418 = puVar3;
        puRam200eb418 = puVar3;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,0xc8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar2);
      iVar5 = -2;
    }
    return iVar5;
  }
  return piStack_fc[0x18];
}


