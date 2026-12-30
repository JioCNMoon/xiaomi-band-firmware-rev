// FUN_0c73b068 @ 0xc73b068  (thumb)

void FUN_0c73b068(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((((param_1 != 0) && (iVar1 = FUN_0c7358a4(0), iVar1 != 0)) &&
      (iVar2 = FUN_0c73afac(iVar1,param_3,0,1), iVar2 != 0)) &&
     ((int)((uint)*(byte *)(iVar2 + 0x29) << 0x1e) < 0)) {
    uVar3 = 0;
    status_init(*(undefined4 *)(iVar2 + 0x30));
    *(undefined2 *)(iVar2 + 0x2e) = 0;
    if (*(int *)(param_3 + 8) != 0) {
      *(int *)(iVar2 + 0x30) = *(int *)(param_3 + 8);
      FUN_0c735800(iVar1,0x2cc2d604,1000,0,8,3);
      *(undefined4 *)(param_3 + 8) = 0;
      goto LAB_0c73b096;
    }
    *(undefined4 *)(iVar2 + 0x30) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      for (piVar4 = *(int **)(*piRam2013bdb4 + 0x10); piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[-2]) {
        if (((iVar1 == *piVar4) && ((char)piVar4[3] == '\x01')) &&
           (((int)((uint)*(byte *)((int)piVar4 + 0x29) << 0x1e) < 0 &&
            (((char)piVar4[0xb] == '\0' && (piVar4[0xc] != 0)))))) goto LAB_0c73b094;
      }
      FUN_0c72b33c(iVar1 + 0x14);
    }
  }
LAB_0c73b094:
  uVar3 = *(undefined4 *)(param_3 + 8);
LAB_0c73b096:
  status_init(uVar3);
  status_init(param_3);
  return;
}


