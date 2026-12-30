// FUN_0c2be4d4 @ 0xc2be4d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2be4d4(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if ((param_1 != 0) && (param_4 = *(code **)(param_1 + 0x78), param_4 != (code *)0x0)) {
    (*param_4)();
  }
  uVar4 = 0xc2be4ed;
  uVar5 = FUN_0c2be498(param_1,param_2);
  pcVar3 = (char *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (-1 < *(int *)(iVar1 + 0xa4) << 10) {
    FUN_0c2be4d4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*pcVar3 == '#') {
    if (pcVar3[1] == ' ') {
      pcVar3 = pcVar3 + 1;
    }
    else if (pcVar3[2] == ' ') {
      pcVar3 = pcVar3 + 2;
    }
    else if (pcVar3[3] == ' ') {
      pcVar3 = pcVar3 + 3;
    }
    else if (pcVar3[4] == ' ') {
      pcVar3 = pcVar3 + 4;
    }
    else if (pcVar3[5] == ' ') {
      pcVar3 = pcVar3 + 5;
    }
    else if (pcVar3[6] == ' ') {
      pcVar3 = pcVar3 + 6;
    }
    else if (pcVar3[7] == ' ') {
      pcVar3 = pcVar3 + 7;
    }
    else if (pcVar3[8] == ' ') {
      pcVar3 = pcVar3 + 8;
    }
    else if (pcVar3[9] == ' ') {
      pcVar3 = pcVar3 + 9;
    }
    else if (pcVar3[10] == ' ') {
      pcVar3 = pcVar3 + 10;
    }
    else if (pcVar3[0xb] == ' ') {
      pcVar3 = pcVar3 + 0xb;
    }
    else if (pcVar3[0xc] == ' ') {
      pcVar3 = pcVar3 + 0xc;
    }
    else if (pcVar3[0xd] == ' ') {
      pcVar3 = pcVar3 + 0xd;
    }
    else if (pcVar3[0xe] == ' ') {
      pcVar3 = pcVar3 + 0xe;
    }
    else {
      pcVar3 = pcVar3 + 0xf;
    }
  }
  pcVar2 = *(code **)(iVar1 + 0x7c);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(iVar1,pcVar3,pcVar2,iVar1,param_4,param_1,&stack0xfffffff8,uVar4);
    return;
  }
  uVar4 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar4,0x2cb4f194,pcVar3);
  uVar4 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar4);
  return;
}


