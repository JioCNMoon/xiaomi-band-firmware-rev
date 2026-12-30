// FUN_0c6e3e6c @ 0xc6e3e6c  (thumb)

bool FUN_0c6e3e6c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int unaff_r6;
  
  FUN_0c695080(param_1 + 0x30);
  iVar4 = *(int *)(unaff_r6 + 0x30);
  if (unaff_r4 < *(int *)(iVar4 + 8)) {
    do {
      FUN_0c6950e8(0x3fc00000,iVar4);
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 < *(int *)(iVar4 + 8));
  }
  FUN_0c695080(unaff_r6 + 0x34,6);
  iVar4 = *(int *)(unaff_r6 + 0x34);
  if (0 < *(int *)(iVar4 + 8)) {
    iVar3 = 0;
    do {
      FUN_0c6950e8(0x41c80000,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar4 + 8));
  }
  FUN_0c695080(unaff_r6 + 0x38,10);
  iVar4 = *(int *)(unaff_r6 + 0x38);
  if (0 < *(int *)(iVar4 + 8)) {
    iVar3 = 0;
    do {
      FUN_0c6950e8(0x3f733333,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar4 + 8));
  }
  piVar2 = (int *)(unaff_r6 + 0x3c);
  piVar1 = (int *)FUN_0c36f054(0x38);
  if (piVar1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f184,(int)cRam2cd5489c);
  }
  else {
    *piVar2 = (int)piVar1;
    *piVar1 = (int)(piVar1 + 4);
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(undefined4 *)(*piVar2 + 8) = 10;
    *(undefined4 *)(*piVar2 + 0xc) = 0;
  }
  return piVar1 != (int *)0x0;
}


