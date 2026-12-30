// FUN_0c86611c @ 0xc86611c  (thumb)

void FUN_0c86611c(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  
  if (param_2 < 0xff) {
    if (param_2 < 0xe5) {
      if (param_2 < 0xcc) {
        if (param_2 < 0xb2) {
          if (param_2 < 0x99) {
            if (param_2 < 0x7f) {
              if (param_2 < 0x66) {
                cVar2 = '\0';
              }
              else {
                cVar2 = 'f';
              }
            }
            else {
              cVar2 = '\x7f';
            }
          }
          else {
            cVar2 = -0x67;
          }
        }
        else {
          cVar2 = -0x4e;
        }
      }
      else {
        cVar2 = -0x34;
      }
    }
    else {
      cVar2 = -0x1b;
    }
  }
  else {
    cVar2 = -1;
  }
  cVar1 = func_0x0c4c9448(param_1,0,0x5f);
  if (cVar2 != cVar1) {
    func_0x0c4c8e30(param_1,cVar2,0);
  }
  return;
}


