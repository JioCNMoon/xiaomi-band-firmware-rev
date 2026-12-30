// FUN_0c3d2ab8 @ 0xc3d2ab8  (thumb)

void FUN_0c3d2ab8(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = uRam2010b934;
  FUN_0c130d20(6,0x2cb7e384,0x2cb7e208,param_3,uRam2010b934);
  if ((param_2 != 0x2ccdb8c0) || (param_3 == 1)) {
    return;
  }
  uRam2010b934 = uRam2010b934 & ~(1 << (param_3 & 0xff));
  *(uint *)(param_1 + 0x40) = param_3;
  if (param_3 == 4) {
    if (*(char *)(param_1 + 0x51) == '\0') {
      FUN_0c130d20(6,0x2cb7e3a4,0x2cb7e208,0,uVar2);
      return;
    }
  }
  else if (param_3 == 3) {
    *(undefined1 *)(param_1 + 0x51) = 1;
    if (((*(char *)(param_1 + 0x52) != '\0') || (*(char *)(param_1 + 0x53) != '\0')) &&
       (*(char *)(param_1 + 0x54) == '\0')) {
      FUN_0c130d20(6,0x2cb7e3b4,0x2cb7e208,*(char *)(param_1 + 0x52),*(undefined1 *)(param_1 + 0x53)
                  );
      return;
    }
  }
  else if (param_3 == 5) {
    *(undefined2 *)(param_1 + 0x52) = 0;
    piVar1 = (int *)FUN_0c39d68c();
    if (*piVar1 == 0) {
      return;
    }
    param_3 = *(uint *)(param_1 + 0x40);
  }
  FUN_0c3d27bc(param_1,param_3);
  return;
}


