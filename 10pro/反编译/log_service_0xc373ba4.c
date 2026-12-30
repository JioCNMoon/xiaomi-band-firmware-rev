// log_service @ 0xc373ba4  (thumb)

void log_service(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if ((((char)param_1[0x14] != '\0') || ((char)param_1[2] == '\0')) ||
     (iVar1 = FUN_0c135784(param_1 + 2), iVar1 != 0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 1;
    FUN_0c36f560();
    uStack_18 = FUN_0c36f580();
    uStack_14 = FUN_0c3707b0();
    if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c4336ed) {
      uStack_13 = 5;
    }
    else {
      uStack_13 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    FUN_0c5fd070(&uStack_18,param_1 + 2,0x40);
  }
  return;
}


