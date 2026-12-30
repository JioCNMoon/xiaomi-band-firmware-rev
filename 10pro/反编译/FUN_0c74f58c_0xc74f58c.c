// FUN_0c74f58c @ 0xc74f58c  (thumb)

undefined4 FUN_0c74f58c(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uStack_20;
  undefined4 uStack_1f;
  undefined2 uStack_1b;
  
  pbVar4 = *(byte **)(*piRam2013c118 + 0x58);
  pbVar5 = pbVar4;
  if (pbVar4 != (byte *)0x0) {
    do {
      if (((pbVar5[2] & 9) == 1) &&
         ((-1 < (int)((uint)pbVar5[1] << 0x1f) ||
          ((*(byte **)(pbVar5 + 0x14) != (byte *)0x0 && ((**(byte **)(pbVar5 + 0x14) & 9) == 0))))))
      {
        pbVar5[2] = pbVar5[2] & 0xfe;
        bVar2 = *pbVar5;
        *(undefined1 *)(param_1 + 6) = 2;
        uStack_1f = *(undefined4 *)(pbVar5 + 3);
        uStack_1b = *(undefined2 *)(pbVar5 + 7);
        iVar3 = (uint)bVar2 + (uint)*(ushort *)(param_1 + 8) * 0x10000;
        uStack_20 = (undefined1)iVar3;
        FUN_0c750f6c(iVar3,0x8972035,&uStack_20,7,&UNK_0c80ca49);
        return 0;
      }
      pbVar1 = pbVar5 + -8;
      pbVar5 = *(byte **)pbVar1;
    } while (*(byte **)pbVar1 != (byte *)0x0);
    do {
      while (-1 < (int)((uint)pbVar4[2] << 0x1d)) {
        pbVar4 = *(byte **)(pbVar4 + -8);
        if (pbVar4 == (byte *)0x0) goto LAB_0c74f62a;
      }
      pbVar4[2] = pbVar4[2] & 0xfb | 1;
      pbVar4 = *(byte **)(pbVar4 + -8);
    } while (pbVar4 != (byte *)0x0);
  }
LAB_0c74f62a:
  FUN_0c74f4fc(param_1,0,1);
  return 1;
}


