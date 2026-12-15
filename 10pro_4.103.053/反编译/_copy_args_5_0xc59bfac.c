// _copy_args_5 @ 0xc59bfac  (thumb)

bool _copy_args_5(undefined4 param_1,char *param_2)

{
  if (*param_2 != '\t') {
    return false;
  }
  return param_2[8] == '\x03';
}


