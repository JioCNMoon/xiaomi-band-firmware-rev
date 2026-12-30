// FUN_0c757f4c @ 0xc757f4c  (thumb)

undefined4 FUN_0c757f4c(byte *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_1c = (undefined2)uRam2cc81ba0;
  uStack_1a = (undefined1)((uint)uRam2cc81ba0 >> 0x10);
  psVar1 = (short *)ctrl_data_init(0xc);
  sVar2 = *(short *)(param_1 + 2) + (ushort)*param_1 * 0x400;
  *psVar1 = sVar2;
  *(undefined4 *)(psVar1 + 2) = *(undefined4 *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    iVar3 = iRam2013c18c;
  }
  *(int *)(psVar1 + 4) = iVar3;
  FUN_0c7510cc(psVar1,*(undefined1 *)((int)&uStack_1c + param_2),sVar2,param_1 + 0xd,param_1[0xc],
               &UNK_0c81257d);
  return 0;
}


