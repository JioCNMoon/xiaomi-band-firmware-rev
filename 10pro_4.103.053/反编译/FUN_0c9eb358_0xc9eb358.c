// FUN_0c9eb358 @ 0xc9eb358  (thumb)

int FUN_0c9eb358(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  int unaff_r8;
  bool bVar3;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x20);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2ccf6e28,0x102,0);
LAB_0c9eb43a:
    iVar1 = FUN_0c9ef2d8(0xe03,0,0x3947decd,0x2ce25280,*(int *)(unaff_r8 + 0x10) + 0x24,unaff_r5);
LAB_0c9eb3a8:
    ExclusiveAccess(unaff_r4);
    bVar3 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
    if (!bVar3) {
      *unaff_r4 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar3 || iVar1 != 0) {
      FUN_0ca67ffc(unaff_r4);
    }
    return unaff_r5;
  }
  unaff_r4 = puVar2 + 1;
  do {
    bVar3 = *unaff_r4 == 0x7fffffff;
    if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r4), bVar3)) {
      *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
    }
    if (!bVar3) goto LAB_0c9eb460;
    do {
      if (param_2 != 0x2101) {
        if (param_2 == 0x2102) {
          unaff_r5 = (**(code **)(*(int *)*puVar2 + 4))();
          iVar1 = unaff_r5;
          unaff_r8 = param_1;
          if (-1 < unaff_r5) goto LAB_0c9eb3a8;
          goto LAB_0c9eb43a;
        }
        iVar1 = FUN_0c9ef2d8(0xe04,0,0x3947decb,0x2ce2526c,*(int *)(param_1 + 0x10) + 0x24,param_2);
        unaff_r5 = -0x19;
        goto LAB_0c9eb3a8;
      }
      if (param_3 != (undefined4 *)0x0) {
        unaff_r5 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,*param_3,param_3[1]);
        iVar1 = unaff_r5;
        if (unaff_r5 < 0) {
          puVar2 = (undefined4 *)*param_3;
          iVar1 = FUN_0c9ef2d8(0xe03,0,0x3947deca,0x2ce25294,*(int *)(param_1 + 0x10) + 0x24,
                               *(undefined2 *)(puVar2 + 1),*puVar2,*(undefined2 *)((int)puVar2 + 6),
                               param_3[1],unaff_r5);
        }
        goto LAB_0c9eb3a8;
      }
      FUN_0ca3dfe4(0x2ccf6e28,0x11e,0);
LAB_0c9eb460:
      iVar1 = FUN_0ca67ca8(unaff_r4);
    } while ((-1 < iVar1) || ((iVar1 != -4 && (iVar1 != -0x7d))));
  } while( true );
}


