// FUN_0cb8c400 @ 0xcb8c400  (thumb)

undefined4 FUN_0cb8c400(byte *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_1c = (undefined2)uRam2cd73ad0;
  uStack_1a = (undefined1)((uint)uRam2cd73ad0 >> 0x10);
  psVar1 = (short *)FUN_0cbb5f3c(0xc);
  sVar2 = *(short *)(param_1 + 2) + (ushort)*param_1 * 0x400;
  *psVar1 = sVar2;
  *(undefined4 *)(psVar1 + 2) = *(undefined4 *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    iVar3 = iRam2014f828;
  }
  *(int *)(psVar1 + 4) = iVar3;
  FUN_0cb85274(psVar1,*(undefined1 *)((int)&uStack_1c + param_2),sVar2,param_1 + 0xd,param_1[0xc],
               &UNK_0cb86761);
  return 0;
}


