// FUN_0c961090 @ 0xc961090  (thumb)

int FUN_0c961090(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  ushort auStack_1c [4];
  
  if (param_2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced1f4,0x67d,0);
LAB_0c961194:
    FUN_0c9fdf8c(8000);
  }
  else {
    unaff_r4 = (undefined4 *)FUN_0ca58054(0x140);
    if (unaff_r4 == (undefined4 *)0x0) {
      return -0xc;
    }
    unaff_r4[9] = param_2;
    unaff_r4[2] = 0x2ce0e318;
    *unaff_r4 = *(undefined4 *)(*(int *)(*param_2 + 4) + 4);
    unaff_r4[1] = *(undefined4 *)(*(int *)(*param_2 + 4) + 8);
    unaff_r4[0xb] = *(undefined4 *)(*(int *)(*param_2 + 4) + 0x20);
    unaff_r4[0xc] = *(undefined4 *)(*(int *)(*param_2 + 4) + 0x14);
    uVar2 = *(undefined4 *)(*param_2 + 4);
    *(undefined1 *)(unaff_r4 + 0xd) = 6;
    unaff_r4[0x1a] = uVar2;
    iVar1 = FUN_0c960618(unaff_r4,0,auStack_1c,2);
    if (iVar1 < 0) goto LAB_0c961104;
    if (auStack_1c[0] != 0xe48) {
      FUN_0c983d6c(0x2ce0e34c,0x2cced350);
      iVar1 = -0x13;
      goto LAB_0c961104;
    }
    iVar1 = FUN_0c960c4c(unaff_r4,0x32,1);
    if (iVar1 < 0) goto LAB_0c961104;
    FUN_0c9fdf8c(1000);
    iVar1 = FUN_0c960618(unaff_r4,0x30,auStack_1c,1);
    if (iVar1 < 0) goto LAB_0c961104;
    auStack_1c[0] = auStack_1c[0] & 0xff60 | 0x20;
    iVar1 = FUN_0c960c4c(unaff_r4,0x30);
    if ((iVar1 < 0) || (iVar1 = FUN_0c960618(unaff_r4,0x31,auStack_1c,1), iVar1 < 0))
    goto LAB_0c961104;
    bVar3 = (byte)auStack_1c[0] & 0xe0;
    auStack_1c[0] = auStack_1c[0] & 0xffe0;
    iVar1 = FUN_0c960c4c(unaff_r4,0x31,bVar3);
    unaff_r6 = param_1;
    if (iVar1 == 0) goto LAB_0c961194;
    if (iVar1 < 0) goto LAB_0c961104;
  }
  iVar1 = FUN_0c9f6534(unaff_r4,unaff_r6);
  if (-1 < iVar1) {
    FUN_0c983d1c(0x2ce0e34c,0x2cc3bd40,1);
    return iVar1;
  }
LAB_0c961104:
  FUN_0ca57f88(unaff_r4);
  return iVar1;
}


