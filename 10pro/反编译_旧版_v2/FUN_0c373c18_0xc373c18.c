// FUN_0c373c18 @ 0xc373c18  (FUN_0c3a2658)

void FUN_0c373c18(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  if ((((char)param_1[0x14] != '\0') || ((char)param_1[2] == '\0')) ||
     (iVar1 = func_0x0c135784(param_1 + 2), iVar1 != 0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0x18;
    func_0x0c36f560();
    uStack_18 = func_0x0c36f580();
    uStack_14 = func_0x0c3707b0();
    if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c43372d) {
      uStack_13 = 2;
    }
    else {
      uStack_13 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    func_0x0c5fd070(&uStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
  }
  return;
}


