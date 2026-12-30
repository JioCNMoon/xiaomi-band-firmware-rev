// FUN_0c6b350c @ 0xc6b350c  (thumb)

undefined4
FUN_0c6b350c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 1;
  }
  else {
    if (*(char *)((int)param_1 + 0x3b) == '\x01') {
      if (*(char *)(param_1 + 0x10) == '\0') {
        iVar2 = FUN_0c6a7790(param_1[0xf]);
        *(undefined1 *)(param_1 + 0x10) = 1;
      }
      else {
        iVar2 = FUN_0c6a7790(param_1[0xf]);
      }
      if (iVar2 == 0) {
        uVar1 = FUN_0c6a798a(param_1[0xf]);
        *(undefined1 *)(param_1 + 0xe) = uVar1;
      }
    }
    if (*(short *)(param_1 + 10) == 0) {
      uVar3 = 0x27;
    }
    else if (*(char *)((int)param_1 + 0x3a) == '\x01') {
      uVar3 = 4;
    }
    else {
      uVar3 = 0;
      param_1[2] = param_3;
      param_1[3] = param_4;
      *param_1 = param_3;
      param_1[1] = param_4;
      *(undefined1 *)((int)param_1 + 0x26) = param_5;
    }
  }
  return uVar3;
}


