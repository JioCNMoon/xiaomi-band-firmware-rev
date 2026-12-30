// FUN_0c5cb254 @ 0xc5cb254  (thumb)

void FUN_0c5cb254(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbf3250,param_1);
  if (param_1 == 8) {
    if (*(char *)(param_4 + 0x18) != '\0') {
      FUN_0c5cad74(param_4 + 0x1c);
    }
  }
  else if (param_1 == 9) {
    if (*(char *)(param_4 + 0x38) != '\0') {
      if (*(int *)(param_4 + 0x58) == 0) {
        FUN_0c130d20(7,0x2cbf20e8);
      }
      else {
        FUN_0c130d20(7,0x2cbf20fc);
        iVar1 = FUN_0c13083c(*(undefined4 *)(param_4 + 0x58),0x2cbf3230);
        if (iVar1 == 0) {
          FUN_0c130d20(7,0x2cbf3238);
        }
        else {
          func_0x0c4c8960(uRam2012043c,0x10);
          FUN_0c5cafa0(uRam2012043c,param_4 + 0x3c);
        }
      }
    }
  }
  else if (param_1 == 7) {
    FUN_0c5cabe8(param_2,param_3);
  }
  return;
}


