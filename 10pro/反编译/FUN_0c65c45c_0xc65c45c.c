// FUN_0c65c45c @ 0xc65c45c  (thumb)

void FUN_0c65c45c(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  code *pcVar2;
  
  switch(param_1) {
  case 6:
    if (uRam201278bc != 6) {
      return;
    }
LAB_0c65c4c6:
    if (param_2 == (char *)0x0) {
LAB_0c65c55a:
      cRam20127958 = '\0';
      goto LAB_0c65c4d0;
    }
    break;
  default:
    if (uRam201278bc == 0xff) {
      if (param_1 != 5) {
        FUN_0c660cf0(uRam201278d0);
        return;
      }
      if ((param_2 != (char *)0x0) && ((cVar1 = param_2[1], cVar1 == '\x01' || (cVar1 == '\0')))) {
        param_3 = 0x201278d9;
        cRam201278d9 = cVar1;
      }
      if (puRam20127914 == (undefined4 *)0x0) {
        return;
      }
      pcVar2 = (code *)*puRam20127914;
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_2,5,param_3,pcVar2,param_4);
      return;
    }
    if (uRam201278bc != param_1) {
      return;
    }
    if (param_1 != 3) goto LAB_0c65c4c6;
    if (param_2 == (char *)0x0) {
      FUN_0c130d20(3,0x2cc17d74,0x2cd4ff34);
      goto LAB_0c65c55a;
    }
    if ((*param_2 == '\0') && (*(ushort *)(param_2 + 2) < 0x26)) {
      func_0x0c4c8db0(iRam201278dc + 3,param_2 + 4);
    }
    else {
      FUN_0c130d20(3,0x2cc17d74,0x2cd4ff34);
    }
    break;
  case 10:
  case 0xb:
  case 0x21:
  case 0x23:
    if ((piRam2012790c != (int *)0x0) && (*piRam2012790c != 0)) {
      if (cRam20127908 != '\0') {
        cRam20127908 = '\0';
        FUN_0c661294();
      }
      if (param_2 != (char *)0x0) {
        (*(code *)*piRam2012790c)(param_1,*param_2);
        return;
      }
    }
    return;
  }
  cRam20127958 = *param_2;
LAB_0c65c4d0:
  uRam201278bc = 0xff;
  FUN_0c660cf0(uRam201278d0);
  return;
}


