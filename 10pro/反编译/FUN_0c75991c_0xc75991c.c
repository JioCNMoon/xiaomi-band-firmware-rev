// FUN_0c75991c @ 0xc75991c  (thumb)

void FUN_0c75991c(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(char *)(param_1 + 6) == '\0') {
      if (pcRam2013c228 != (code *)0x0) {
        (*pcRam2013c228)(param_1,0,0,1);
        status_init(param_1);
        return;
      }
    }
    else if (pcRam2013c25c != (code *)0x0) {
      (*pcRam2013c25c)(param_1,0,0,1);
      status_init(param_1);
      return;
    }
  }
  status_init(param_1);
  return;
}


