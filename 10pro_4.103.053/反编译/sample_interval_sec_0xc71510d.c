// sample_interval_sec @ 0xc71510d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sample_interval_sec(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  piVar1 = _DAT_0c715178;
  if (*(int *)(param_1 + 8) != 1) {
    return;
  }
  if (*_DAT_0c715178 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c715190,_DAT_0c715180,_DAT_0c71517c);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c715184,_DAT_0c715180,_DAT_0c71517c,
                    *(undefined1 *)(*_DAT_0c715178 + 0x3b));
    if ((*(char *)(*piVar1 + 0x3b) != '\0') && (iVar2 = *(int *)*piVar1, iVar2 != 0)) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar2 + 0x16);
      uStack_30 = _DAT_0c715188;
      (*(code *)*_DAT_0c71518c)(auStack_3c);
    }
  }
  return;
}


