// FUN_0c95e71c @ 0xc95e71c  (thumb)

int FUN_0c95e71c(int param_1,undefined1 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == (int *)0x0)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *(undefined1 *)((int)piVar1 + 5) = *param_2;
      piVar1[2] = *(int *)(param_2 + 4);
      piVar1[3] = *param_3;
      piVar1[4] = param_3[1];
      iVar2 = FUN_0c957e70(0x2cbd7420);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca57f88(piVar1);
        iVar2 = -0x13;
      }
      else {
        *(char *)(piVar1 + 1) = (char)*(undefined4 *)(iVar2 + 4);
        iVar2 = FUN_0c9ffbfc(param_1,0x2ce0df34,0x1b6,piVar1);
        if (iVar2 < 0) {
          FUN_0ca57f88(piVar1);
          return iVar2;
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


