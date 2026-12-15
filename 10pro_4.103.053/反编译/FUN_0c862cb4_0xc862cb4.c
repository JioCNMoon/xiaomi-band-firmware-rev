// FUN_0c862cb4 @ 0xc862cb4  (thumb)

void FUN_0c862cb4(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  int iStack_14;
  
  cVar1 = *param_2;
  if (cVar1 != '\n') {
    if (cVar1 == '\v') {
      FUN_0caa8730(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
      iVar2 = FUN_0caa9494(auStack_20,0x2ce07a58,0x20116750);
      if (iVar2 != 0) {
        if (cRam20116750 == '\x13') {
          if (sRam20116756 == 2) {
            if (cRam201166d0 == '\0') {
              cRam201166d0 = '\x01';
              FUN_0ca4ef40(6,0,0x2ccbff14,0x2ccbfeec,0x2cdf9720);
              if (pcRam20116820 != (code *)0x0) {
                (*pcRam20116820)(1);
              }
            }
            if (pcRam20116824 != (code *)0x0) {
              (*pcRam20116824)(puRam20116758 + 1,*puRam20116758);
            }
          }
          else if ((sRam20116756 == 3) && (pcRam20116828 != (code *)0x0)) {
            (*pcRam20116828)(puRam20116758);
          }
        }
        FUN_0caa95fc(0x2ce07a58,0x20116750);
        return;
      }
      if (iStack_14 == 0) {
        iStack_14 = 0x2cbccee8;
      }
      FUN_0ca4ef40(3,0,0x2ccbfef4,0x2ccbfeec,0x2cdf9720,iStack_14);
      return;
    }
    FUN_0ca4ef40(4,0,0x2ccbff44,0x2ccbfeec,0x2cdf9720,cVar1);
  }
  return;
}


