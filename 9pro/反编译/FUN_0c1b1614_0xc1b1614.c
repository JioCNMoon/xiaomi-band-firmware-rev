// FUN_0c1b1614 @ 0xc1b1614  (thumb)

int FUN_0c1b1614(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    if (param_1[2] == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_0c3b9cb4(*(undefined4 *)(param_1[4] + 0x10),(char)param_1[5],param_1[1],param_1[2]
                           ,&UNK_0c20f111,0);
    }
  }
  return iVar1;
}


