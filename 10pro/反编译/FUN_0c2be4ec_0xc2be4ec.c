// FUN_0c2be4ec @ 0xc2be4ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2be4ec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (-1 < *(int *)(param_1 + 0xa4) << 10) {
    FUN_0c2be4d4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*param_2 == '#') {
    if (param_2[1] == ' ') {
      param_2 = param_2 + 1;
    }
    else if (param_2[2] == ' ') {
      param_2 = param_2 + 2;
    }
    else if (param_2[3] == ' ') {
      param_2 = param_2 + 3;
    }
    else if (param_2[4] == ' ') {
      param_2 = param_2 + 4;
    }
    else if (param_2[5] == ' ') {
      param_2 = param_2 + 5;
    }
    else if (param_2[6] == ' ') {
      param_2 = param_2 + 6;
    }
    else if (param_2[7] == ' ') {
      param_2 = param_2 + 7;
    }
    else if (param_2[8] == ' ') {
      param_2 = param_2 + 8;
    }
    else if (param_2[9] == ' ') {
      param_2 = param_2 + 9;
    }
    else if (param_2[10] == ' ') {
      param_2 = param_2 + 10;
    }
    else if (param_2[0xb] == ' ') {
      param_2 = param_2 + 0xb;
    }
    else if (param_2[0xc] == ' ') {
      param_2 = param_2 + 0xc;
    }
    else if (param_2[0xd] == ' ') {
      param_2 = param_2 + 0xd;
    }
    else if (param_2[0xe] == ' ') {
      param_2 = param_2 + 0xe;
    }
    else {
      param_2 = param_2 + 0xf;
    }
  }
  pcVar2 = *(code **)(param_1 + 0x7c);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_2,pcVar2,param_1,param_4);
    return;
  }
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar1,0x2cb4f194,param_2);
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar1);
  return;
}


