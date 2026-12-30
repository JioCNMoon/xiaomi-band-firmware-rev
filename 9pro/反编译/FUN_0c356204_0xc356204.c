// FUN_0c356204 @ 0xc356204  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c356204(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x68) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x6c) = unaff_r5;
  iVar1 = FUN_0c09996e();
  if (iVar1 != 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xe7);
    uVar2 = 0xe7;
    while( true ) {
      while( true ) {
        iVar1 = FUN_0c064b8a(0x2c70a15d,uVar2,0);
        if (*(int *)(iVar1 + 0x60) == 0) break;
        if (*(int *)(iVar1 + 0x6c) < (int)(uint)(*(int *)(iVar1 + 0x68) == 0)) {
          iVar1 = FUN_0c099b6a(iVar1 + 8);
          if (iVar1 == 0) goto LAB_0c3561fa;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xf6);
          uVar2 = 0xf6;
        }
        else {
          unaff_r4 = *(int *)(unaff_r4 + 0x50);
          iVar1 = FUN_0c099a74(iVar1 + 8,&UNK_0c3d5d15);
          if (iVar1 == 0) goto LAB_0c3561fa;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xf4);
          uVar2 = 0xf4;
        }
      }
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x6c) < (int)(uint)(*(int *)(iVar1 + 0x68) == 0)) goto LAB_0c3561fc;
      iVar1 = FUN_0c099a74(unaff_r4 + 8,&UNK_0c3d5d15);
      if (iVar1 == 0) break;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xec);
      uVar2 = 0xec;
    }
  }
LAB_0c3561fa:
  uVar2 = 1;
LAB_0c3561fc:
  return CONCAT44(1,uVar2);
}


