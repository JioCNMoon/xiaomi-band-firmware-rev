// FUN_0c77a224 @ 0xc77a224  (thumb)

undefined4 FUN_0c77a224(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  
  puVar2 = (undefined4 *)FUN_0c77bc18();
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)((int)puVar2 + 0xe);
  uVar5 = *(ushort *)(puVar2 + 3);
  uVar6 = (uint)uVar5;
  if (3 < bVar1) {
    if (*param_3 == '\0') {
      uVar6 = uVar6 | 1;
      *(short *)(puVar2 + 3) = (short)uVar6;
    }
    else if ((int)(uVar6 << 0x1e) < 0) {
      FUN_0c77a168();
      uVar5 = *(ushort *)(puVar2 + 3);
      goto LAB_0c77a250;
    }
    uVar5 = (ushort)uVar6;
    if (bVar1 == 4) {
      if ((int)(uVar6 << 0x13) < 0) {
        iVar3 = ctrl_data_init(0x44);
        func_0x0c4c8980(iVar3,0,0x44);
        uVar4 = puVar2[1];
        *(undefined4 *)(iVar3 + 0x10) = *puVar2;
        *(undefined2 *)(iVar3 + 0x34) = 0x30;
        *(undefined4 *)(iVar3 + 0x14) = uVar4;
        *(undefined2 *)(iVar3 + 2) = 0x13;
        FUN_0c745b0c(iVar3);
        uVar5 = *(ushort *)(puVar2 + 3);
      }
    }
    else if ((bVar1 == 5) && ((int)(uVar6 << 0x1f) < 0)) {
      FUN_0c77c3d0(*(undefined4 *)*puRam2013c488,param_1,0,0,param_4);
      uVar5 = *(ushort *)(puVar2 + 3) & 0xfffc;
    }
  }
LAB_0c77a250:
  *(ushort *)(puVar2 + 3) = uVar5 & 0xefff;
  return 1;
}


