// FUN_0c836efc @ 0xc836efc  (thumb)

void FUN_0c836efc(char *param_1)

{
  int iVar1;
  
  iVar1 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedad0);
  }
  else {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      FUN_0ca4ef40(4,0,0x2ccb3488,0x2ccbb310,0x2cdedad0);
      return;
    }
    if (param_1 != (char *)(iRam20115d48 + 0x4bc)) {
      *(undefined1 *)(iRam20115d48 + 0x4bc) = 0;
    }
    *(char **)(iVar1 + 0xe0) = param_1;
    if (param_1 != (char *)(iVar1 + 0x26cc)) {
      *(undefined1 *)(iVar1 + 0x26cc) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0x48dc)) {
      *(undefined1 *)(iVar1 + 0x48dc) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0x6aec)) {
      *(undefined1 *)(iVar1 + 0x6aec) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0x8cfc)) {
      *(undefined1 *)(iVar1 + 0x8cfc) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0xaf0c)) {
      *(undefined1 *)(iVar1 + 0xaf0c) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0xd11c)) {
      *(undefined1 *)(iVar1 + 0xd11c) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0xf32c)) {
      *(undefined1 *)(iVar1 + 0xf32c) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0x1153c)) {
      *(undefined1 *)(iVar1 + 0x1153c) = 0;
    }
    if (param_1 != (char *)(iVar1 + 0x1374c)) {
      *(undefined1 *)(iVar1 + 0x1374c) = 0;
    }
  }
  return;
}


