// FUN_0c97ea4e @ 0xc97ea4e  (thumb)

int FUN_0c97ea4e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar8;
  undefined1 unaff_r11;
  int iVar9;
  int in_r12;
  byte in_lr;
  
  while( true ) {
    *(undefined4 *)(param_4 + 4) = param_1;
    *(undefined1 *)(param_4 + 0xa6) = unaff_r11;
    uVar2 = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_4 + 0x84) = unaff_r5;
    *(undefined4 *)(param_4 + 0x7c) = uVar2;
    *(undefined4 *)(param_4 + 0x80) = uVar2;
    uVar2 = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_4 + 0x90) = unaff_r5;
    *(undefined4 *)(param_4 + 0x88) = uVar2;
    uVar1 = *(undefined1 *)(param_3 + 2);
    *(byte *)(param_4 + 0xa0) = in_lr;
    *(undefined1 *)(param_4 + 0xa4) = uVar1;
    in_lr = in_lr + 1;
    param_2 = param_2 + 0xd0;
    if (*(byte *)(**(int **)(unaff_r4 + 100) + 9) <= in_lr) break;
    iVar8 = *(int *)(unaff_r4 + 0x60);
    param_4 = iVar8 + param_2;
    param_3 = *(int *)(*unaff_r9 + 4) + unaff_r10;
    *(int *)(param_4 + 0x28) = param_3;
    unaff_r10 = unaff_r10 + 0x28;
    *(int *)(param_4 + 0x78) = *(int *)(unaff_r4 + 0x68) + in_r12 * 0x18;
    iVar3 = *(int *)(param_3 + 4);
    *(undefined4 *)(param_4 + 8) = 0x2ce0f2c8;
    *(undefined4 *)(iVar8 + param_2) = unaff_r8;
    unaff_r5 = 0xfffffffe;
    in_r12 = in_r12 + iVar3;
    param_1 = *(undefined4 *)(param_3 + 4);
    *(int *)(param_4 + 0x24) = unaff_r4;
  }
  iVar8 = *(int *)(unaff_r7 + 4);
  uVar7 = 0;
  *(undefined1 *)(unaff_r4 + 0x84) = 0;
  (**(code **)(unaff_r9[2] + 4))(unaff_r9[1],1);
  FUN_0ca545cc(100);
  (**(code **)(unaff_r9[2] + 4))(unaff_r9[1],0);
  iVar3 = FUN_0c97d75c();
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r7 + 0xf) = 1;
    FUN_0c97d694();
    iVar3 = (**(code **)(unaff_r9[2] + 0xc))(unaff_r9[1],0xc97d529);
    *(int *)(unaff_r7 + 4) = iVar3;
    if (iVar3 == 0) {
      iVar3 = -5;
    }
    else {
      iVar3 = (**(code **)(unaff_r9[2] + 0x14))(unaff_r9[1],0);
      if (-1 < iVar3) {
        iVar5 = **(int **)(unaff_r4 + 100);
        if (*(char *)(iVar5 + 9) != '\0') {
          do {
            iVar5 = (uint)*(byte *)(*(int *)(iVar5 + 4) + uVar7 * 0x28 + 2) + iVar8;
            iVar3 = FUN_0c9f6534(uVar7 * 0xd0 + *(int *)(unaff_r4 + 0x60),iVar5);
            if (iVar3 < 0) {
              FUN_0c983d6c(0x2ce0f254,0x2ccef500,iVar5,iVar3);
              if ((uVar7 & 0xff) != 0) {
                uVar7 = (uVar7 & 0xff) - 1 & 0xff;
                iVar5 = uVar7 * 0x28;
                iVar9 = uVar7 * 0xd0;
                do {
                  iVar4 = *(int *)(unaff_r4 + 0x60) + iVar9;
                  iVar9 = iVar9 + -0xd0;
                  iVar6 = *(int *)(**(int **)(unaff_r4 + 100) + 4) + iVar5;
                  iVar5 = iVar5 + -0x28;
                  FUN_0c9f660c(iVar4,(uint)*(byte *)(iVar6 + 2) + iVar8);
                } while (iVar5 != -0x28);
              }
              goto LAB_0c97eb98;
            }
            uVar7 = uVar7 + 1;
            iVar5 = **(int **)(unaff_r4 + 100);
          } while ((uVar7 & 0xff) < (uint)*(byte *)(iVar5 + 9));
        }
        FUN_0c983d1c(0x2ce0f254,0x2ccef520);
        return iVar3;
      }
LAB_0c97eb98:
      (**(code **)(unaff_r9[2] + 0x10))(unaff_r9[1],*(undefined4 *)(unaff_r7 + 4));
    }
  }
  else {
    (**(code **)(unaff_r9[2] + 4))(unaff_r9[1],1);
  }
  if (*(int *)(unaff_r4 + 0x60) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(unaff_r4 + 0x68) != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88();
  return iVar3;
}


