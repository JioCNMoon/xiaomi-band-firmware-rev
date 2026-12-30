// FUN_0c74ff74 @ 0xc74ff74  (thumb)

undefined4 FUN_0c74ff74(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  pbVar5 = *(byte **)(*piRam2013c118 + 0x58);
  if (pbVar5 != (byte *)0x0) {
    bVar1 = *(byte *)(param_1 + 1);
    iVar4 = 0;
    if (bVar1 < 0xf0) {
      do {
        if (*(int *)(pbVar5 + 0xc) != 0) {
          iVar4 = *(int *)(pbVar5 + 0xc);
        }
        if (*pbVar5 == bVar1) goto LAB_0c74ffb2;
        pbVar5 = *(byte **)(pbVar5 + -8);
      } while (pbVar5 != (byte *)0x0);
    }
    else {
      do {
        if (*(int *)(pbVar5 + 0xc) != 0) {
          iVar4 = *(int *)(pbVar5 + 0xc);
        }
        if (*pbVar5 == bVar1) {
          iVar3 = *param_1;
          goto joined_r0x0c750000;
        }
        if ((int)((uint)pbVar5[1] << 0x1f) < 0) goto LAB_0c74ffb2;
        pbVar5 = *(byte **)(pbVar5 + -8);
      } while (pbVar5 != (byte *)0x0);
    }
    if (*param_1 == 0) {
      *param_1 = iVar4;
    }
  }
  iVar4 = FUN_0c737758(0xc);
  if (iVar4 == 0) goto LAB_0c75001c;
  if (*(byte *)(param_1 + 1) < 0xf0) {
    uVar2 = 0x42;
    goto LAB_0c74ffd0;
  }
LAB_0c74ffce:
  uVar2 = 0;
LAB_0c74ffd0:
  FUN_0c74f4fc(param_1,uVar2,1);
  return 1;
LAB_0c74ffb2:
  iVar3 = *param_1;
joined_r0x0c750000:
  if (iVar3 == 0) {
    *param_1 = iVar4;
  }
  update_train_info_bak(*(undefined4 *)(pbVar5 + 0x10));
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  iVar4 = FUN_0c737758(0xc);
  if (iVar4 == 0) {
LAB_0c75001c:
    FUN_0c73972c(0,0,0,0,0);
    return 0;
  }
  if ((int)((uint)pbVar5[1] << 0x1f) < 0) {
    iVar3 = param_1[3];
    iVar4 = (uint)*pbVar5 + (uint)*(ushort *)(param_1 + 2) * 0x10000;
    uStack_16 = (undefined1)iVar4;
    *(undefined1 *)((int)param_1 + 6) = 6;
    uStack_18 = 0x100;
    if (iVar3 == 0) {
      uStack_12 = 0;
      uStack_14 = 0;
    }
    else {
      uStack_14 = *(undefined2 *)(iVar3 + 0xc);
      uStack_12 = *(undefined1 *)(iVar3 + 0xe);
    }
    FUN_0c750f6c(iVar4,0x8966039,&uStack_18,8,&UNK_0c8103fd);
    return 0;
  }
  goto LAB_0c74ffce;
}


