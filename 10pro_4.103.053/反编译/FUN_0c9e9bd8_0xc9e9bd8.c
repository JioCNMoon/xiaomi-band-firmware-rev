// FUN_0c9e9bd8 @ 0xc9e9bd8  (thumb)

uint FUN_0c9e9bd8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar5;
  int *unaff_r6;
  bool bVar6;
  
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 == 0) goto LAB_0c9e9c48;
  unaff_r6 = (int *)0x200b8060;
  unaff_r4 = (uint *)(uVar3 + 0x10);
  do {
    uVar1 = *unaff_r4;
    if (uVar1 == 0x7fffffff) {
      bVar6 = (bool)hasExclusiveAccess(unaff_r4);
      unaff_r5 = 1;
      if (bVar6) {
        unaff_r5 = 0;
        *unaff_r4 = *(uint *)(*unaff_r6 + 0x34);
      }
    }
    if (uVar1 != 0x7fffffff || unaff_r5 != 0) goto LAB_0c9e9c52;
    uVar4 = uVar3;
    uVar5 = 0;
    do {
      uVar3 = (uint)*(byte *)(uVar4 + 0x20);
      *(undefined1 *)(uVar4 + 0x23) = 1;
      if (uVar3 != 0) {
        ExclusiveAccess(unaff_r4);
        bVar6 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
        if (bVar6) {
          *unaff_r4 = 0x7fffffff;
          uVar1 = 0;
        }
        if (bVar6 && uVar1 == 0) {
          return uVar5;
        }
        FUN_0ca67ffc(unaff_r4);
        return uVar5;
      }
      iVar2 = FUN_0c9e9630(uVar4);
      if (-1 < iVar2) {
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf6cd0,0x20a);
      unaff_r6 = (int *)0x0;
LAB_0c9e9c48:
      FUN_0ca3dfe4(0x2ccf6cd0,0x1ec);
LAB_0c9e9c52:
      uVar1 = FUN_0ca67ca8(unaff_r4);
      uVar4 = uVar3;
      uVar5 = uVar1;
    } while (-1 < (int)uVar1);
    unaff_r5 = uVar1;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
  } while( true );
}


