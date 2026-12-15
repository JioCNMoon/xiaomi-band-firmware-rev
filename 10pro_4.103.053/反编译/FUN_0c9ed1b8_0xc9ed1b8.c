// FUN_0c9ed1b8 @ 0xc9ed1b8  (thumb)

undefined4 FUN_0c9ed1b8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  undefined1 unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf70ac,0xad);
  }
  else {
    bVar2 = *(char *)(iVar1 + 6) + 1;
    param_4 = (uint)bVar2;
    *(byte *)(iVar1 + 6) = bVar2;
    if (param_4 != 0) {
      return 0;
    }
  }
  iVar1 = FUN_0ca3dfe4(0x2ccf70ac,0xb3,param_4);
  *(undefined1 *)(unaff_r5 + 2) = unaff_r4;
  iVar1 = *(int *)(iVar1 + 0x20);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf70ac,0x17c,0);
  }
  else {
    bVar2 = *(byte *)(iVar1 + 7);
    *(byte *)(iVar1 + 7) = bVar2 | 4;
    if (*(char *)(iVar1 + 6) != '\0') {
      return 0;
    }
    if ((bVar2 & 3) == 0) goto LAB_0c9ed200;
  }
  FUN_0ca57f88(*(undefined4 *)(iVar1 + 8));
LAB_0c9ed200:
  FUN_0ca57f88(iVar1);
  return 0;
}


