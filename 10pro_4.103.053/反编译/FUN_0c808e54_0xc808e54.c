// FUN_0c808e54 @ 0xc808e54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c808e54(ushort *param_1)

{
  int iVar1;
  int iVar2;
  longlong lStack_20;
  
  if ((char)param_1[6] == '\x0f') {
    FUN_0ca4ef40(6,0,_FUN_0c808f28,0x2ccab48c,0x2cdeaaf8);
  }
  else {
    iVar1 = FUN_0c80b4e0();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x88);
      if (iVar2 == 0) {
        FUN_0ca4fa14(&lStack_20);
        iVar2 = FUN_0ca52f6c(&lStack_20);
        *(int *)(iVar1 + 0x88) = iVar2;
      }
      *(uint *)(iVar2 + 0x14) = *param_1 - 0x76c;
      *(uint *)(*(int *)(iVar1 + 0x88) + 0x10) = (byte)param_1[1] - 1;
      *(uint *)(*(int *)(iVar1 + 0x88) + 0xc) = (uint)*(byte *)((int)param_1 + 3);
      *(uint *)(*(int *)(iVar1 + 0x88) + 8) = (uint)(byte)param_1[2];
      *(uint *)(*(int *)(iVar1 + 0x88) + 4) = (uint)*(byte *)((int)param_1 + 5);
      **(uint **)(iVar1 + 0x88) = (uint)*(byte *)((int)param_1 + 7);
      lStack_20 = FUN_0ca532a0(*(undefined4 *)(iVar1 + 0x88));
      if ((*(char *)((int)param_1 + 0x17) != '\x03') || (*(char *)(iVar1 + 0x84) == '\0')) {
        lStack_20 = lStack_20 + *(int *)(*(int *)(iVar1 + 0x88) + 0x24);
      }
      FUN_0ca4ef40(6,0,_FUN_0c808f24,0x2ccab48c,0x2cdeaaf8,(int)lStack_20);
      return lStack_20;
    }
  }
  return 0;
}


