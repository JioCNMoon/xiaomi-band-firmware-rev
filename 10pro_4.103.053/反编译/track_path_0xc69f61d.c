// track_path @ 0xc69f61d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_path(int param_1)

{
  int *piVar1;
  
  piVar1 = _LAB_0c69f64c;
  if (param_1 != 0) {
    if (*_LAB_0c69f64c != 0) {
      *(undefined1 *)(*_LAB_0c69f64c + 0x1c) = 0;
      func_0x0c596b38();
      *piVar1 = 0;
      return;
    }
  }
  func_0x0ca4ef40(3,0,_LAB_0c69f658,_LAB_0c69f654,_LAB_0c69f650);
  return;
}


