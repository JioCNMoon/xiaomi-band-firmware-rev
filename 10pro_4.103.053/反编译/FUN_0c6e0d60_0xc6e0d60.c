// FUN_0c6e0d60 @ 0xc6e0d60  (thumb)

uint FUN_0c6e0d60(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar1 = param_1 * 0x41;
  if (*(char *)(uVar1 + 0x2010971a) == '\0') {
    return uVar1;
  }
  iVar6 = uVar1 + 0x2010971a;
  iStack_24 = iVar6;
  if (cRam2010981e != '\0') {
    uVar2 = func_0x0c597140(0x2010981e,iVar6);
    if (uVar2 == 0) {
      uStack_28 = 0x2cdd3ae0;
      uVar1 = FUN_0ca4ef40(6,0,0x2cc73238,0x2cc6f468);
      if (param_1 != 1) {
        return uVar1;
      }
      iVar6 = FUN_0c6e00c8();
      if (iVar6 == 0) {
        return 0;
      }
      if (iVar6 != 0) {
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_c0 = 0xff;
        uStack_c8 = 0x35;
        auStack_d8[0] = 0x1b;
        iVar6 = FUN_0c9875a0(iVar6,auStack_d8,&UNK_0c9858f1,0,0);
        return (uint)(iVar6 < 1);
      }
      return 6;
    }
    if (*(char *)(uVar1 + 0x2010971a) == '\0') {
      return uVar2;
    }
  }
  uStack_28 = 0x2cdd3ae0;
  FUN_0ca4ef40(6,0,0x2cc73218,0x2cc6f468);
  uVar1 = FUN_0c6db5b8(iVar6);
  if (uVar1 != 0) {
    return uVar1;
  }
  uRam20109715 = 1;
  uVar1 = 0;
  if ((iRam20109408 == 0) || (uVar1 = *(uint *)(iRam20109408 + 0x40), uVar1 == 0)) {
    return uVar1;
  }
  piVar3 = (int *)(uVar1 + 0x40);
  if (*piVar3 != 0) {
    return 0;
  }
  piVar4 = (int *)(uVar1 + 0x18);
  *piVar4 = *piVar4 + 1;
  iVar6 = *piVar3;
  *piVar3 = 1;
  if (iVar6 == 0) {
    uVar5 = *(undefined4 *)(*(int *)(uVar1 + 4) + 0x144);
    do {
      iVar6 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
      if (iVar6 != -1) {
        if (iVar6 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
    while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
           (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


