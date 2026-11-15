// record_file_read_parse @ 0xc042f7c  (thumb)

int record_file_read_parse
              (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  param_5 = param_5 + param_3;
  do {
    if (param_3 == param_5) {
      return 0;
    }
    iVar1 = func_0x0c072830(param_3);
    param_3 = param_3 + 1;
  } while (-1 < iVar1);
  return iVar1;
}


