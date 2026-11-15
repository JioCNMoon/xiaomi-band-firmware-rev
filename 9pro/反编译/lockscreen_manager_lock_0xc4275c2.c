// lockscreen_manager_lock @ 0xc4275c2  (thumb)

ushort * lockscreen_manager_lock
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort *puVar2;
  byte *pbVar3;
  int unaff_r7;
  int *in_stack_0000035c;
  byte bStack_1c;
  undefined1 auStack_1b [3];
  uint uStack_18;
  undefined1 *puStack_14;
  
  puVar2 = (ushort *)(unaff_r7 >> 0x1c);
  func_0x0c375574(&bStack_1c,param_3,param_4);
  if (-1 < (int)((uint)bStack_1c << 0x1f)) {
    uStack_18 = (uint)(bStack_1c >> 1);
    puStack_14 = auStack_1b;
  }
  (**(code **)(*in_stack_0000035c + 0x10))
            (puVar2,in_stack_0000035c,puStack_14,puStack_14 + uStack_18);
  bVar1 = (byte)*puVar2;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 1) goto LAB_0c427626;
    if (bVar1 >> 1 != 0xc) {
      *puVar2 = bVar1 & 1;
      goto LAB_0c427626;
    }
    pbVar3 = (byte *)((int)puVar2 + 1);
  }
  else {
    if (*(int *)(puVar2 + 2) == 1) goto LAB_0c427626;
    pbVar3 = *(byte **)(puVar2 + 4);
    if (*(int *)(puVar2 + 2) != 0xc) {
      *pbVar3 = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      goto LAB_0c427626;
    }
  }
  pbVar3[0xb] = pbVar3[3];
LAB_0c427626:
  func_0x0c0761d8(&bStack_1c);
  return puVar2;
}


