// whitesmoke @ 0xc643405  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void whitesmoke(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char acStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_0c6434a8;
  if (*_DAT_0c6434a8 != 0) {
    uVar4 = 0;
    (**(code **)(*(int *)(*_DAT_0c6434a8 + 0xc) + 0x10))();
    (*(code *)**(undefined4 **)(*piVar1 + 0x10))();
    func_0x0c64332c(*piVar1);
    do {
      puVar2 = (undefined4 *)
               (*(code *)**(undefined4 **)(*piVar1 + 0xc))
                         (*(undefined4 **)(*piVar1 + 0xc),uVar4 & 0xff);
      if (puVar2 != (undefined4 *)0x0) {
        acStack_24[0] = (char)uVar4;
        uStack_20 = *puVar2;
        uStack_1c = puVar2[1];
        (**(code **)(*piVar1 + 4))(*(undefined4 *)(*piVar1 + 8),0,acStack_24);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x17);
    uVar4 = func_0x0c861958();
    iVar3 = *piVar1;
    if (*(byte *)(iVar3 + 0x28) != uVar4) {
      *(char *)(iVar3 + 0x28) = (char)uVar4;
      (**(code **)(iVar3 + 4))(*(undefined4 *)(iVar3 + 8),4,0);
    }
    func_0x0c9005fc(acStack_24,0x18);
    iVar3 = *piVar1;
    if (*(char *)(iVar3 + 0x29) != acStack_24[0]) {
      *(char *)(iVar3 + 0x29) = acStack_24[0];
                    /* WARNING: Could not recover jumptable at 0x0c64349c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 4))(*(undefined4 *)(iVar3 + 8),9,0);
      return;
    }
  }
  return;
}


