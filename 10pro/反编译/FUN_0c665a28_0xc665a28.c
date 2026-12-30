// FUN_0c665a28 @ 0xc665a28  (thumb)

undefined4 FUN_0c665a28(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  puVar2 = (undefined1 *)FUN_0c668a44(*(undefined1 *)(param_1 + 10));
  if (puVar2 != (undefined1 *)0x0) {
    uVar3 = FUN_0c668b58(*(undefined1 *)(param_1 + 10));
    iVar4 = FUN_0c669140(puVar2[3]);
    if (iVar4 != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 8);
      if ((uVar5 != uVar3) && (puVar2[2] != 'A')) {
        iVar4 = 3;
        goto LAB_0c665a4e;
      }
      iVar4 = FUN_0c669178(puVar2[3]);
      if (iVar4 != 0) {
        FUN_0c660a2c(0x20128360,param_1);
        return 0;
      }
      cVar1 = puVar2[1];
      if (cVar1 == '\x01') {
        iVar4 = FUN_0c668f6c(*puVar2,1,*(undefined1 *)(param_1 + 0xb),*(undefined2 *)(param_1 + 0xc)
                             ,*(undefined4 *)(param_1 + 0x10));
        if (iVar4 == 0) {
          if (*(short *)(param_1 + 0x14) == 0) {
            uRam20128380 = 0;
            uRam20128384 = 0;
          }
          else {
            uRam20128073 = *(undefined1 *)(param_1 + 10);
            uRam20128380 = *(undefined2 *)(param_1 + 0x14);
            uRam20128384 = *(undefined4 *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x1c) != 0) {
              uRam20127fe8 = 4;
              cRam2012806d = cVar1;
              FUN_0c66b680(0x20128048,0x514,*(undefined4 *)(param_1 + 0x1c));
              uVar5 = (uint)*(ushort *)(param_1 + 8);
              goto LAB_0c665a4e;
            }
          }
        }
        uVar5 = (uint)*(ushort *)(param_1 + 8);
        goto LAB_0c665a4e;
      }
    }
  }
  iVar4 = 3;
  uVar5 = (uint)*(ushort *)(param_1 + 8);
LAB_0c665a4e:
  uStack_11f = (undefined1)iVar4;
  FUN_0c6698b4(0xf,&uStack_120,uVar5);
  return 1;
}


