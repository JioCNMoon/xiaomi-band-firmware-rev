// lugl_dataman_subscribe @ 0xc01b26c  (FUN_0c3a2658)

void lugl_dataman_subscribe(int param_1,int param_2)

{
  if ((param_2 == 0) || (param_2 - 4U < 2)) {
    func_0x0c0295c4(2,0x2009e881,0x2009e96a,(int)cRam2cd5489a,0x2009e881,
                    *(undefined1 *)(param_1 + 2),param_2);
    *(char *)(param_1 + 2) = (char)param_2;
  }
  else {
    func_0x0c0295c4(2,0x2009e881,0x2009e987,(int)cRam2cd5489a,0x2009e881,param_2);
  }
  return;
}


