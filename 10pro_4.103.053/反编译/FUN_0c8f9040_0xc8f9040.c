// FUN_0c8f9040 @ 0xc8f9040  (thumb)

void FUN_0c8f9040(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar3 = *(char **)(param_1 + 0x114);
  if (*pcVar3 != '\x12') {
    FUN_0ca4ef40(3,0,0x2cc44740,0x2ccd4e18,0x2ce04248);
    return;
  }
  uRam20118da8 = 1;
  if (pcVar3[0x10] == '\0') {
    func_0x0c596e18(0x20118dbc,0,0xcc);
    FUN_0ca4ef40(6,0,0x2ccd4f8c,0x2ccd4e18,0x2ce04248);
    goto LAB_0c8f909e;
  }
  if (*(int *)(pcVar3 + 0x14) != 0) {
    FUN_0ca4ecfc(0x20118dc8,*(int *)(pcVar3 + 0x14),0x40);
  }
  if (*(int *)(pcVar3 + 0x18) == 0) {
    uRam20118e08 = 0;
    iVar2 = *(int *)(pcVar3 + 0x1c);
    uVar1 = 0;
    if (iVar2 != 0) goto LAB_0c8f907a;
LAB_0c8f90c0:
    uRam20118e48 = (undefined1)iVar2;
    uVar4 = (uint)(byte)pcVar3[0x20];
    if (uVar4 != 0) goto LAB_0c8f9088;
LAB_0c8f90cc:
    iVar2 = FUN_0c8fccb0();
    if (iVar2 != 0) {
      uRam20118dc0 = uVar4;
    }
  }
  else {
    FUN_0ca4ecfc(0x20118e08,*(int *)(pcVar3 + 0x18),0x40);
    iVar2 = *(int *)(pcVar3 + 0x1c);
    uVar1 = uRam20118e08;
    if (iVar2 == 0) goto LAB_0c8f90c0;
LAB_0c8f907a:
    uRam20118e08 = uVar1;
    FUN_0ca4ecfc(0x20118e48,iVar2,0x40);
    uVar4 = (uint)(byte)pcVar3[0x20];
    if (uVar4 == 0) goto LAB_0c8f90cc;
LAB_0c8f9088:
    uRam20118dc0 = (uint)*(ushort *)(pcVar3 + 0x22);
  }
  if (pcVar3[0x24] != '\0') {
    uRam20118dc4 = (uint)*(ushort *)(pcVar3 + 0x26);
  }
  if ((pcVar3[0x11] != '\0') || (pcVar3[0x12] == '\0')) {
    cRam20118dbe = pcVar3[0x12];
  }
LAB_0c8f909e:
  uRam20118dbc = 1;
  cRam20118dbd = pcVar3[0x10];
  if (pcRam20118db0 == (code *)0x0) {
    uRam20118dbc = 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8f90b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam20118db0)(0x20118dbc);
  return;
}


