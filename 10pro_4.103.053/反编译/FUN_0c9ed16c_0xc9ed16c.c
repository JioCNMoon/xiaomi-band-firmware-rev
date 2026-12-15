// FUN_0c9ed16c @ 0xc9ed16c  (thumb)

undefined4 FUN_0c9ed16c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf70ac,0xc6,0,param_4,param_4);
LAB_0c9ed1a2:
    FUN_0ca3dfe4(0x2ccf70ac,0xcb);
  }
  else {
    cVar1 = *(char *)(iVar2 + 6);
    if (cVar1 == '\0') goto LAB_0c9ed1a2;
    *(char *)(iVar2 + 6) = cVar1 + -1;
    if ((cVar1 != '\x01') || (-1 < (int)((uint)*(byte *)(iVar2 + 7) << 0x1d))) {
      return 0;
    }
    if ((*(byte *)(iVar2 + 7) & 3) == 0) goto LAB_0c9ed18e;
  }
  FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
LAB_0c9ed18e:
  FUN_0ca57f88(iVar2);
  return 0;
}


