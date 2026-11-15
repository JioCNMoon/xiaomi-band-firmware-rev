/* media_process @ 0xc33aabe */

int media_process(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  iVar4 = *unaff_r5;
  pbVar3 = *(byte **)(iVar4 + 0x1c);
  *unaff_r7 = *(undefined4 *)(pbVar3 + 4);
  bVar1 = *pbVar3;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r6;
  *(undefined2 *)((int)unaff_r7 + 6) = 1;
  *(ushort *)(unaff_r7 + 1) = (ushort)bVar1;
  sVar2 = (**(code **)**(undefined4 **)(iVar4 + 0x20))();
  return (int)sVar2;
}

