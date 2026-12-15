// FUN_0c54efb8 @ 0xc54efb8  (thumb)

int FUN_0c54efb8(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined1 auStack_28 [12];
  
  piVar1 = (int *)FUN_0c27abd4();
  iVar4 = *piVar1;
  iVar2 = FUN_0c27b8c0();
  if (iVar4 != iVar2) {
    FUN_0ca3dfe4(0x2cc2eb3c,0x37f,0);
    return -0x10;
  }
  if (piVar1[0x40] == 0) {
    *(undefined1 *)((int)piVar1 + 0x10b) = 0;
    piVar1[0x43] = param_2;
    *(undefined1 *)(piVar1 + 0x45) = param_3;
    piVar1[0x40] = 1;
    *(undefined1 *)(piVar1 + 0x42) = 2;
    FUN_0c54dbf8(piVar1 + 0x41);
    uVar3 = extraout_r1_00;
    if (param_4 != 0) goto LAB_0c54f00a;
  }
  else {
    if (param_4 != 0) {
      return -0x10;
    }
    *(undefined1 *)((int)piVar1 + 0x10b) = 0;
    piVar1[0x43] = param_2;
    *(undefined1 *)(piVar1 + 0x45) = param_3;
    piVar1[0x40] = 1;
    *(undefined1 *)(piVar1 + 0x42) = 2;
    FUN_0c54dbf8(piVar1 + 0x41);
    uVar3 = extraout_r1;
  }
  *(undefined1 *)((int)piVar1 + 0x10a) = 0;
LAB_0c54f00a:
  piVar1[0x3e] = param_4;
  FUN_0c27aebc(auStack_28,uVar3,*(undefined1 *)((int)piVar1 + 0x109));
  iVar2 = FUN_0ca57fd4(100);
  if (iVar2 == 0) {
    iVar4 = -0xc;
  }
  else {
    iVar4 = FUN_0c27db38(iVar2,piVar1 + 1,auStack_28,1,0xc54dca1);
    if (iVar4 < 0) {
      FUN_0ca57f88(iVar2);
      return iVar4;
    }
  }
  return iVar4;
}


