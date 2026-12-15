// _copy_args @ 0xc59bfad  (thumb)

bool _copy_args(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\t') {
    return param_2[8] == '\x03';
  }
  return false;
}


