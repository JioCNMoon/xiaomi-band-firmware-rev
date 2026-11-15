// draw_message_empty @ 0xc9f4928  (FUN_0c3a2658)

void draw_message_empty(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  int iStack_14;
  
  cVar1 = *param_2;
  if (cVar1 != '\n') {
    if (cVar1 == '\v') {
      func_0x0c70ddb8(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
      iVar2 = func_0x0c70eb1c(auStack_20,0x2cdc3e04,0x20140e18);
      if (iVar2 != 0) {
        if (cRam20140e18 == '\x13') {
          if (sRam20140e1e == 2) {
            if (pcRam20140ec4 != (code *)0x0) {
              (*pcRam20140ec4)(puRam20140e20 + 1,*puRam20140e20);
            }
          }
          else if ((sRam20140e1e == 3) && (pcRam20140ec8 != (code *)0x0)) {
            (*pcRam20140ec8)(puRam20140e20);
          }
        }
        func_0x0c70ec84(0x2cdc3e04,0x20140e18);
        return;
      }
      if (iStack_14 == 0) {
        iStack_14 = 0x2cb77080;
      }
      func_0x0c130d20(3,0x2ccbc4e0,0x2ccbc4d8,0x2cdc2230,iStack_14);
      return;
    }
    func_0x0c130d20(4,0x2ccbc500,0x2ccbc4d8,0x2cdc2230,cVar1);
  }
  return;
}


