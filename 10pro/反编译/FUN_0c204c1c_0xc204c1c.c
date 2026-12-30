// FUN_0c204c1c @ 0xc204c1c  (thumb)

int FUN_0c204c1c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (((param_1[4] == -0x7d) && (param_1[8] == 0x7c)) && (param_1[9] == 0)) {
    uVar3 = FUN_0c20305c();
    if ((int)uVar3 == 0) {
      if (param_1[4] == -0x7f) {
        iVar1 = FUN_0c1bea80(*param_1,(int)((ulonglong)uVar3 >> 0x20),param_1[8],param_1[9]);
        if (iVar1 != 0) {
          iVar2 = FUN_0c20305c(param_1);
          if (iVar2 == 0) {
            return iVar1;
          }
          if (0xd3 < iVar1) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),iVar1);
          }
        }
      }
      else {
        FUN_0c202220(param_1,0x2cb3b68c);
      }
    }
  }
  else {
    FUN_0c202220(param_1,0x2cb3c1e4);
  }
  return 0;
}


