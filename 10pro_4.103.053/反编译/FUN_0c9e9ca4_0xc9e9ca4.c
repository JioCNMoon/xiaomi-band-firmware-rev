// FUN_0c9e9ca4 @ 0xc9e9ca4  (thumb)

uint FUN_0c9e9ca4(int param_1,int param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint *unaff_r4;
  char *unaff_r5;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar5 != (int *)0x0) {
    if (param_2 != 0x50c) {
      if (param_2 == 0x50d) {
        uVar1 = FUN_0c9e9900(piVar5,0);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
      else {
        if (param_2 == 0x401) {
          unaff_r4 = (uint *)(piVar5 + 4);
          while( true ) {
            uVar1 = *unaff_r4;
            bVar6 = uVar1 == 0x7fffffff;
            if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r4), bVar6)) {
              *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
            }
            if (bVar6) break;
LAB_0c9e9db6:
            uVar1 = FUN_0ca67ca8(unaff_r4);
            if (-1 < (int)uVar1) break;
            if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
              return uVar1;
            }
          }
          if ((param_3 == (char *)0x0) || ((char)piVar5[8] == -1)) {
            uVar4 = 0xffffffea;
          }
          else {
            *(char *)(piVar5 + 8) = (char)piVar5[8] + '\x01';
            uVar4 = 0;
            *(int **)param_3 = piVar5;
          }
          ExclusiveAccess(unaff_r4);
          bVar6 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
          if (bVar6) {
            *unaff_r4 = 0x7fffffff;
            uVar1 = 0;
          }
          if (bVar6 && uVar1 == 0) {
            return uVar4;
          }
          FUN_0ca67ffc(unaff_r4);
          return uVar4;
        }
        uVar1 = 0xffffffe7;
      }
      pcVar3 = *(code **)(*(int *)(*piVar5 + 0x14) + 0x14);
      if (((pcVar3 != (code *)0x0) &&
          (uVar1 = (*pcVar3)(*piVar5,param_2,param_3), uVar1 == 0xffffffe7)) && (param_2 == 0x50d))
      {
        uVar1 = 0;
      }
      return uVar1;
    }
    if ((((param_3 != (char *)0x0) && (iVar2 = *piVar5, iVar2 != 0)) &&
        (*(int *)(iVar2 + 0x14) != 0)) &&
       (pcVar3 = *(code **)(*(int *)(iVar2 + 0x14) + 0x10), pcVar3 != (code *)0x0)) {
      uVar1 = (*pcVar3)(iVar2,param_3);
      if ((int)uVar1 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf6b44,0x2ce25194,-uVar1);
        return uVar1;
      }
      if (*param_3 != '\0') {
        return uVar1;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf6b44,0x2ce25194,-uVar1);
      return 0xffffffed;
    }
    FUN_0ca3dfe4(0x2ccf6cd0,0x19d,0);
    unaff_r4 = (uint *)0x50c;
    unaff_r5 = param_3;
  }
  FUN_0ca3dfe4(0x2ccf6cd0,0x172,piVar5);
  param_3 = unaff_r5;
  goto LAB_0c9e9db6;
}


