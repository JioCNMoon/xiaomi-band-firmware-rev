// FUN_0c65579c @ 0xc65579c  (thumb)

void FUN_0c65579c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  char *pcVar2;
  
  if ((((param_2 == 0) && (param_3 != (undefined4 *)0x0)) && (param_3[1] == 3)) &&
     ((pcVar2 = (char *)*param_3, pcVar2 != (char *)0x0 &&
      ((pcVar2[2] == '\x11' || (pcVar2[2] == '\0')))))) {
    uVar1 = 0;
    if (*pcVar2 != '\x01') {
      uRam20126f0c = 0;
      goto LAB_0c6557a6;
    }
    uRam20126f0c = 1;
    if (cRam20126f0e != '\x01') goto LAB_0c6557a6;
    if (bRam20126f14 < 3) {
      cRam20126f13 = cRam20126f0e;
    }
    else {
      cRam20126f13 = '\0';
    }
  }
  uVar1 = 0xff;
LAB_0c6557a6:
  *(undefined2 *)(param_1 + 1) = uVar1;
  FUN_0c65616c(*param_1);
  return;
}


