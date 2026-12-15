// FUN_0c9a1e84 @ 0xc9a1e84  (thumb)

undefined4 FUN_0c9a1e84(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  puVar2 = (undefined1 *)FUN_0c9a4f14(*(undefined1 *)(param_1 + 10));
  if (puVar2 != (undefined1 *)0x0) {
    uVar3 = FUN_0c9a5028(*(undefined1 *)(param_1 + 10));
    iVar4 = FUN_0c9a5614(puVar2[3]);
    if (iVar4 != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 8);
      if ((uVar5 != uVar3) && (puVar2[2] != 'A')) {
        iVar4 = 3;
        goto LAB_0c9a1eaa;
      }
      iVar4 = FUN_0c9a564c(puVar2[3]);
      if (iVar4 != 0) {
        FUN_0c99cdc8(0x2011eecc,param_1);
        return 0;
      }
      cVar1 = puVar2[1];
      if (cVar1 == '\x01') {
        iVar4 = FUN_0c9a543c(*puVar2,1,*(undefined1 *)(param_1 + 0xb),*(undefined2 *)(param_1 + 0xc)
                             ,*(undefined4 *)(param_1 + 0x10));
        if (iVar4 == 0) {
          if (*(short *)(param_1 + 0x14) == 0) {
            uRam2011eeec = 0;
            uRam2011eef0 = 0;
          }
          else {
            uRam2011ebdf = *(undefined1 *)(param_1 + 10);
            uRam2011eeec = *(undefined2 *)(param_1 + 0x14);
            uRam2011eef0 = *(undefined4 *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x1c) != 0) {
              uRam2011eb54 = 4;
              cRam2011ebd9 = cVar1;
              FUN_0c9a7d0c(0x2011ebb4,0x514,*(undefined4 *)(param_1 + 0x1c));
              uVar5 = (uint)*(ushort *)(param_1 + 8);
              goto LAB_0c9a1eaa;
            }
          }
        }
        uVar5 = (uint)*(ushort *)(param_1 + 8);
        goto LAB_0c9a1eaa;
      }
    }
  }
  iVar4 = 3;
  uVar5 = (uint)*(ushort *)(param_1 + 8);
LAB_0c9a1eaa:
  uStack_11f = (undefined1)iVar4;
  FUN_0c9a5d88(0xf,&uStack_120,uVar5);
  return 1;
}


