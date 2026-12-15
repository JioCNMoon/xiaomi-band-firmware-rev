// FUN_0ca3fd94 @ 0xca3fd94  (thumb)

int FUN_0ca3fd94(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfc6d8,0x43,0);
  }
  else {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x418) != 0) {
      return 0;
    }
    unaff_r9 = param_1 + 0x1c;
    FUN_0ca42594(unaff_r9);
    unaff_r8 = *param_2;
    if (unaff_r8 != 0) {
      piVar3 = param_2;
      iVar5 = 0;
      do {
        iVar4 = iVar5;
        piVar3 = piVar3 + 1;
        iVar5 = iVar4 + 1;
      } while (*piVar3 != 0);
      *(int *)(param_1 + 0x420) = iVar5;
      *(int *)(param_1 + 0x41c) = iVar4 + 6;
      iVar1 = FUN_0ca57fd4(iVar5 * 4 + 0x14);
      if (iVar1 == 0) {
LAB_0ca3fe78:
        unaff_r8 = -0xc;
        iVar1 = 0;
      }
      else {
        param_2 = param_2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5 * 4) = 0;
        piVar3 = (int *)(iVar1 + iVar5 * 4);
        do {
          param_2 = param_2 + -1;
          iVar5 = func_0x0cbbb1f8(*param_2);
          iVar2 = FUN_0ca57fd4(iVar5 + 1);
          piVar3 = piVar3 + -1;
          *piVar3 = iVar2;
          if (iVar2 == 0) {
            piVar3 = (int *)(iVar1 + (iVar4 + 1) * 4);
            iVar5 = *(int *)(iVar1 + (iVar4 + 1) * 4);
            while (iVar5 != 0) {
              FUN_0ca57f88();
              piVar3 = piVar3 + 1;
              iVar5 = *piVar3;
            }
            FUN_0ca57f88(iVar1);
            goto LAB_0ca3fe78;
          }
          FUN_0ca4ecfc(iVar2,*param_2,iVar5 + 1);
          bVar6 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar6);
        unaff_r8 = 0;
      }
      goto LAB_0ca3fe2e;
    }
  }
  *(int *)(param_1 + 0x420) = unaff_r8;
  *(undefined4 *)(param_1 + 0x41c) = 5;
  iVar1 = unaff_r8;
LAB_0ca3fe2e:
  *(int *)(param_1 + 0x418) = iVar1;
  FUN_0ca42720(unaff_r9);
  return unaff_r8;
}


