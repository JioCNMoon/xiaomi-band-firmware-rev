// FUN_0c81665c @ 0xc81665c  (thumb)

void FUN_0c81665c(char *param_1)

{
  int iVar1;
  char cVar2;
  undefined2 auStack_e8 [2];
  undefined1 auStack_e4 [2];
  undefined2 uStack_e2;
  undefined2 uStack_de;
  undefined1 uStack_dc;
  
  if (((*param_1 == '\x01') && (iVar1 = *(int *)(param_1 + 0x114), *(char *)(iVar1 + 7) == '\v')) &&
     (*(char *)(iVar1 + 0x72) != '\0')) {
    cVar2 = *(char *)(iVar1 + 0x73);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    iVar1 = FUN_0c816158();
    *(char *)(iVar1 + 0x603) = cVar2;
    iVar1 = FUN_0c816158();
    FUN_0ca4ef40(6,0,0x2ccae268,0x2ccc1534,0x2ccae2ac,*(undefined1 *)(iVar1 + 0x603),cRam20115140);
    if (cRam20115140 != '\0') {
      iVar1 = FUN_0c816158();
      if (*(char *)(iVar1 + 0x603) != '\0') {
        cRam20115140 = '\0';
        FUN_0c280a18(0x201150e0);
        func_0x0c596e18(auStack_e4,0,0xcc);
        auStack_e4[0] = 6;
        uStack_dc = uRam20115158;
        uStack_de = 2;
        uStack_e2 = 8;
        auStack_e8[0] = 1;
        FUN_0c8176d4(9,auStack_e8);
        FUN_0c8ee76c(auStack_e4,0,0);
        if (piRam201150d8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c816712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piRam201150d8 + 8))();
          return;
        }
      }
    }
  }
  return;
}


