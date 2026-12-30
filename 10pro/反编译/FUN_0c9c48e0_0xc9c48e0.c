// FUN_0c9c48e0 @ 0xc9c48e0  (thumb)

void FUN_0c9c48e0(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r7;
  int iVar4;
  
  if (unaff_r5 == 0x2818) {
    iVar4 = (int)((fRam2013ffdc * 100.0) / ((float)uRam2013ffe0 / 60.0));
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    if (99 < iVar4) {
      iVar4 = 100;
    }
    uVar1 = *(undefined2 *)(param_2 + 0x18);
    *(undefined1 *)(unaff_r7 + 0xe) = 1;
    uVar2 = FUN_0c9c4eb8(uVar1);
    *(undefined1 *)(unaff_r7 + 0xd) = uVar2;
    iVar3 = FUN_0c9c1510((float)(longlong)iVar4,0);
    if (iVar3 == 0) {
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
    }
    else {
      *(float *)(unaff_r7 + 8) = (float)(longlong)iVar4;
    }
    FUN_0c9c30a4();
    return;
  }
  if (0x2817 < unaff_r5) {
    if (unaff_r5 == 0x2910) {
      FUN_0c9c3490();
      return;
    }
    if (unaff_r5 == 0x2918) {
      FUN_0c9c3260();
      return;
    }
    if (unaff_r5 == 0x2908) {
      FUN_0c9c3378();
      return;
    }
  }
  FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcf38);
  return;
}


