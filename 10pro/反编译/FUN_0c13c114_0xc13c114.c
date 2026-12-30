// FUN_0c13c114 @ 0xc13c114  (thumb)

int FUN_0c13c114(short *param_1,int param_2,undefined4 param_3,undefined1 *param_4,uint param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 2);
  puVar1 = param_4;
  if ((param_4 == (undefined1 *)0x0) ||
     (puVar1 = *(undefined1 **)(param_4 + 4), puVar1 != (undefined1 *)0x0)) {
    FUN_0c124180(0x2cb2ae50,0x6f,0,puVar1,param_4);
  }
  else {
    if (*param_1 != 0x101) {
      return -0x5f;
    }
    if ((*(uint *)(iVar5 + 0x28) & 0xff00ff00) != 0x2000100) {
      return -0x5f;
    }
    piVar4 = *(int **)(iVar5 + 0x180);
    if (piVar4 == (int *)0x0) {
      if (*(char *)(iVar5 + 0x17c) != '\0') {
        FUN_0c124180(0x2cb2ae50,0xa9,0,*(char *)(iVar5 + 0x17c),param_4);
        return -0xb;
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1c) < 0) {
        return -0xb;
      }
      do {
        iVar2 = FUN_0c141bb8(iVar5 + 0x108);
        if (iVar2 < 0) {
          return iVar2;
        }
        piVar4 = *(int **)(iVar5 + 0x180);
      } while (piVar4 == (int *)0x0);
      iVar2 = *piVar4;
      *(int *)(iVar5 + 0x180) = iVar2;
    }
    else {
      iVar2 = *piVar4;
      *(int *)(iVar5 + 0x180) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(iVar5 + 0x184) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    if (*(char *)(iVar5 + 0x17c) != '\0') {
      *(char *)(iVar5 + 0x17c) = *(char *)(iVar5 + 0x17c) + -1;
      *param_4 = (char)*param_1;
      param_4[1] = 1;
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(int **)(param_4 + 4) = piVar4 + -0x5f;
      *(undefined4 *)(param_4 + 8) = uVar3;
      if (((param_2 != 0) && (piVar4[-0x26] != 0)) &&
         (iVar5 = FUN_0c13b3d0(piVar4[-0x26],param_2,param_3), iVar5 != 0)) {
        return iVar5;
      }
      if ((param_5 & 0x800) != 0) {
        iVar5 = FUN_0c13acf0(piVar4 + -0x5f);
        return iVar5;
      }
      return 0;
    }
  }
  FUN_0c124180(0x2cb2ae50,0x8e);
  return -0x5f;
}


