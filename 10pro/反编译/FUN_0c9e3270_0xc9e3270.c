// FUN_0c9e3270 @ 0xc9e3270  (thumb)

void FUN_0c9e3270(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 unaff_r4;
  int unaff_r6;
  
  *(byte *)(*(byte *)(param_3 + 0x1e) + 4) = *(byte *)(param_3 + 0x1e);
  bVar1 = *(byte *)(param_2 + 0x1c);
  uRam00000083 = (ushort)bVar1;
  uRam00000085 = unaff_r4;
  *(ushort *)(param_2 + 0x1e) = uRam00000083;
  uRam00000081 = 0;
  uRam00000087 = (ushort)bVar1;
  *(undefined2 *)(unaff_r6 + 0x20) = 0;
  *(ushort *)(bVar1 + 0x22) = (ushort)bVar1;
  FUN_0c224330(uRam20140854,0x20140884,&UNK_0caa307d,param_4,0x69);
  return;
}


