// FUN_0c45a50c @ 0xc45a50c  (thumb)

undefined4 FUN_0c45a50c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9abe0,0x2cb9886c,0x2cd20648,param_4);
  }
  else if ((uRam2011060c != 0) && (iRam201108e4 != 0)) {
    uVar1 = 0;
    iVar2 = iRam201108e4;
    do {
      if ((((((*(char *)(iVar2 + 0x38) == *param_1) && (*(char *)(iVar2 + 0x39) == param_1[1])) &&
            (*(char *)(iVar2 + 0x3a) == param_1[2])) &&
           ((*(char *)(iVar2 + 0x3b) == param_1[3] && (*(char *)(iVar2 + 0x3c) == param_1[4])))) &&
          (((*(char *)(iVar2 + 0x3d) == param_1[5] &&
            ((*(char *)(iVar2 + 0x3e) == param_1[6] && (*(char *)(iVar2 + 0x3f) == param_1[7])))) &&
           (*(char *)(iVar2 + 0x40) == param_1[8])))) &&
         ((((*(char *)(iVar2 + 0x41) == param_1[9] && (*(char *)(iVar2 + 0x42) == param_1[10])) &&
           (*(char *)(iVar2 + 0x43) == param_1[0xb])) &&
          (((*(char *)(iVar2 + 0x44) == param_1[0xc] && (*(char *)(iVar2 + 0x45) == param_1[0xd]))
           && ((*(char *)(iVar2 + 0x46) == param_1[0xe] && (*(char *)(iVar2 + 0x47) == param_1[0xf])
               ))))))) {
        return 1;
      }
      uVar1 = uVar1 + 1 & 0xffff;
      iVar2 = *(int *)(iVar2 + 4);
    } while ((uVar1 < uRam2011060c) && (iVar2 != 0));
  }
  return 0;
}


