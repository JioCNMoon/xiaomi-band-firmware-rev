// FUN_0c6e3dac @ 0xc6e3dac  (thumb)

bool FUN_0c6e3dac(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3c;
  *(undefined4 *)(param_1 + 0x24) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0c695080(param_1 + 0x30,10);
  iVar4 = *(int *)(param_1 + 0x30);
  if (0 < *(int *)(iVar4 + 8)) {
    do {
      FUN_0c6950e8(0x3f4ccccd,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar4 + 8));
  }
  FUN_0c695080(param_1 + 0x34,10);
  iVar3 = *(int *)(param_1 + 0x34);
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0;
    do {
      FUN_0c6950e8(0x40000000,iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 8));
  }
  FUN_0c695080(param_1 + 0x38,10);
  iVar3 = *(int *)(param_1 + 0x38);
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0;
    do {
      FUN_0c6950e8(0x3f000000,iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 8));
  }
  piVar2 = (int *)(param_1 + 0x3c);
  piVar1 = (int *)FUN_0c36f054(0x38);
  if (piVar1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f184,(int)cRam2cd5489c,0x2cc1f198);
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


