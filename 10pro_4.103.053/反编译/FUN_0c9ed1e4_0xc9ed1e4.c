// FUN_0c9ed1e4 @ 0xc9ed1e4  (thumb)

undefined4 FUN_0c9ed1e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf70ac,0x17c,0,param_4,param_4);
  }
  else {
    bVar1 = *(byte *)(iVar2 + 7);
    *(byte *)(iVar2 + 7) = bVar1 | 4;
    if (*(char *)(iVar2 + 6) != '\0') {
      return 0;
    }
    if ((bVar1 & 3) == 0) goto LAB_0c9ed200;
  }
  FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
LAB_0c9ed200:
  FUN_0ca57f88(iVar2);
  return 0;
}


