// FUN_0c340080 @ 0xc340080  (thumb)

void FUN_0c340080(int param_1)

{
  int iVar1;
  
  if (param_1 == 3) {
    iVar1 = 1;
  }
  else {
    iVar1 = param_1;
    if (param_1 != 0) goto LAB_0c340096;
  }
  FUN_0c340010(iVar1);
LAB_0c340096:
  uRam200d559c = (undefined1)param_1;
  if (param_1 == 3) {
    FUN_0c46e728(*(undefined4 *)(iRam200d547c + 4));
  }
  else {
    if ((param_1 == 0) && (iRam200d554c = param_1, bRam200d5484 - 1 < 2)) {
      bRam200d5484 = 3;
      if (iRam200d5488 == 0) {
        FUN_0c339638();
      }
    }
    (**(code **)(iRam200d547c + 4))(param_1);
  }
  return;
}


