// FUN_0c1b56d0 @ 0xc1b56d0  (thumb)

uint FUN_0c1b56d0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r8;
  uint uVar5;
  undefined4 *unaff_r10;
  uint uVar6;
  
  uVar5 = param_2 - 1 & param_2;
  if (uVar5 == 0) {
    unaff_r10 = param_1 + 4;
    iVar1 = (*(code *)*param_1)(unaff_r10,param_2 << 2);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    unaff_r4 = func_0x0c4c8980(iVar1,0,param_2 << 2);
    uVar4 = param_1[9];
    unaff_r5 = param_1;
    unaff_r8 = param_2;
    if (uVar4 != 0) {
      iVar1 = param_1[0xd];
      uVar6 = 0;
      do {
        iVar2 = *(int *)(iVar1 + uVar6 * 4);
        if (iVar2 != 0) {
          do {
            iVar3 = *(int *)(param_1[0xe] + iVar2 * 4);
            iVar1 = *(int *)(iVar3 + 0xc);
            uVar4 = *(uint *)(iVar3 + 8) & 0x3fffffff & param_2 - 1;
            *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(unaff_r4 + uVar4 * 4);
            *(int *)(unaff_r4 + uVar4 * 4) = iVar2;
            iVar2 = iVar1;
          } while (iVar1 != 0);
          uVar4 = param_1[9];
          iVar1 = param_1[0xd];
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
      goto LAB_0c1b573a;
    }
  }
  else {
    FUN_0c124180(0x2cb3a3ec,0xa8a,0,param_4,param_4);
  }
  iVar1 = unaff_r5[0xd];
LAB_0c1b573a:
  (*(code *)unaff_r5[1])(unaff_r10,iVar1);
  unaff_r5[0xd] = unaff_r4;
  unaff_r5[9] = unaff_r8;
  unaff_r5[0xc] = unaff_r8 << 1;
  return uVar5;
}


