// FUN_0c65c480 @ 0xc65c480  (thumb)

void FUN_0c65c480(uint param_1,char *param_2)

{
  char cVar1;
  undefined1 *unaff_r5;
  
  if (uRam201278bc == 0xff) {
    if (param_1 != 5) {
      FUN_0c660cf0(uRam201278d0);
      return;
    }
    if ((param_2 != (char *)0x0) && ((cVar1 = param_2[1], cVar1 == '\x01' || (cVar1 == '\0')))) {
      cRam201278d9 = cVar1;
    }
    if ((puRam20127914 != (undefined4 *)0x0) && ((code *)*puRam20127914 != (code *)0x0)) {
      (*(code *)*puRam20127914)();
      return;
    }
    return;
  }
  if (uRam201278bc != param_1) {
    return;
  }
  if (param_1 == 3) {
    if (param_2 == (char *)0x0) {
      FUN_0c130d20(3,0x2cc17d74,0x2cd4ff34);
LAB_0c65c55a:
      uRam20127958 = 0;
      goto LAB_0c65c4d0;
    }
    if ((*param_2 == '\0') && (*(ushort *)(param_2 + 2) < 0x26)) {
      func_0x0c4c8db0(iRam201278dc + 3,param_2 + 4);
    }
    else {
      FUN_0c130d20(3,0x2cc17d74,0x2cd4ff34);
    }
  }
  else if (unaff_r5 == (undefined1 *)0x0) goto LAB_0c65c55a;
  uRam20127958 = *unaff_r5;
LAB_0c65c4d0:
  uRam201278bc = 0xff;
  FUN_0c660cf0(uRam201278d0);
  return;
}


