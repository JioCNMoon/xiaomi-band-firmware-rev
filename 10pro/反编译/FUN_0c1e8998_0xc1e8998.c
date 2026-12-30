// FUN_0c1e8998 @ 0xc1e8998  (thumb)

undefined4 FUN_0c1e8998(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r9;
  undefined4 uVar5;
  undefined8 uVar6;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  if (param_2 == 3) {
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    uVar2 = param_3[4];
    uVar3 = param_3[5];
    uVar6 = FUN_0c1e8578(param_1,&piStack_30,*param_3,param_3[1]);
    if ((int)uVar6 < 0) {
      return 0;
    }
    unaff_r8 = 0;
    unaff_r9 = 3;
    unaff_r5 = 2;
    uVar6 = FUN_0c1bf0a8(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3,uVar4,uVar5,0,3,2,
                         &piStack_30,2);
    uVar2 = (undefined4)uVar6;
    unaff_r6 = param_1;
    if ((int)((ulonglong)uVar6 >> 0x20) != 6) goto LAB_0c1e89ea;
  }
  else {
    FUN_0c124180(0x2cb3a3ec,0xb70b,0);
  }
  iVar1 = *(int *)(unaff_r6 + 0x10);
  piStack_38 = *(int **)(iVar1 + 0x80);
  uStack_34 = *(uint *)(iVar1 + 0x84);
  *(undefined8 *)(iVar1 + 0x80) = 0x200000000;
  uVar2 = FUN_0c1bf0a8(unaff_r6,uStack_34,piStack_28,uStack_24,unaff_r8,unaff_r9,unaff_r8,unaff_r9,1
                       ,&piStack_38,unaff_r5);
  if ((0xfffffff4 < uStack_34) && (iVar1 = *piStack_38, *piStack_38 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
LAB_0c1e89ea:
  if ((0xfffffff4 < uStack_2c) && (iVar1 = *piStack_30, *piStack_30 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
  if ((0xfffffff4 < uStack_24) && (iVar1 = *piStack_28, *piStack_28 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
  return uVar2;
}


