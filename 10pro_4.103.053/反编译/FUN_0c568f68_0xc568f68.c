// FUN_0c568f68 @ 0xc568f68  (thumb)

void FUN_0c568f68(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  if ((((char)param_1[0x14] != '\0') || ((char)param_1[2] == '\0')) ||
     (iVar1 = FUN_0ca53f70(param_1 + 2), iVar1 != 0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0x18;
    FUN_0c56197c();
    uStack_18 = FUN_0c561990();
    uStack_14 = FUN_0c5667bc();
    if (*(code **)(*param_1 + 0x24) == (code *)0xc568a21) {
      uStack_13 = 2;
    }
    else {
      uStack_13 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    FUN_0c918054(&uStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
  }
  return;
}


