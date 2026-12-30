// FUN_0c3b30ec @ 0xc3b30ec  (thumb)

void FUN_0c3b30ec(undefined4 param_1,int param_2)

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
  cVar1 = FUN_0c1c427c(param_1,0,0x60);
  if (cVar2 != cVar1) {
    FUN_0c435086(param_1,cVar2);
  }
  return;
}


