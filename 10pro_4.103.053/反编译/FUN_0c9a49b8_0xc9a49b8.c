// FUN_0c9a49b8 @ 0xc9a49b8  (thumb)

int FUN_0c9a49b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (cRam2011eb56 != '\0') {
    if ((cRam2011eb5a == '\x01') && (cVar2 = cRam2011eb58, cRam2011eb58 != '\x10')) {
LAB_0c9a49ec:
      FUN_0c9a96f0(cVar2,3);
      if (cVar2 != '\0') {
        if ((int)((uint)uRam2011f18c << 0x17) < 0) {
          iVar1 = 0xe6;
        }
        else {
          uRam2011eb4e = 1;
          cRam2011eb4c = cVar2;
          iVar1 = FUN_0c9a81c0();
          if (iVar1 == 0) {
            uRam2011f18c = uRam2011f18c | 0x100;
            FUN_0c9ab0dc(0x2011f388,4,2);
          }
        }
        return iVar1;
      }
      return 3;
    }
    if (cRam2011eb56 != '\x01') {
      if ((cRam2011eb74 == '\x01') && (cVar2 = cRam2011eb72, cRam2011eb72 != '\x10'))
      goto LAB_0c9a49ec;
      if (cRam2011eb56 != '\x02') {
        if ((cRam2011eb8e == '\x01') && (cVar2 = cRam2011eb8c, cRam2011eb8c != '\x10'))
        goto LAB_0c9a49ec;
        if (cRam2011eb56 != '\x03') {
          return param_1;
        }
      }
    }
  }
  uStack_11 = 4;
  iVar1 = FUN_0c9a543c(1,0,2,1,&uStack_11);
  if (iVar1 == 0) {
    uRam2011ebe0 = uStack_11;
  }
  return iVar1;
}


