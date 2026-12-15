// FUN_0cbaf3a0 @ 0xcbaf3a0  (thumb)

undefined4 FUN_0cbaf3a0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  
  puVar2 = (undefined4 *)FUN_0cbb0ddc();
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
      FUN_0cbaf2e0();
      uVar5 = *(ushort *)(puVar2 + 3);
      goto LAB_0cbaf3cc;
    }
    uVar5 = (ushort)uVar6;
    if (bVar1 == 4) {
      if ((int)(uVar6 << 0x13) < 0) {
        iVar3 = FUN_0cbb5f3c(0x48);
        func_0x0cbbb510(iVar3,0,0x48);
        uVar4 = puVar2[1];
        *(undefined4 *)(iVar3 + 0x10) = *puVar2;
        *(undefined2 *)(iVar3 + 0x34) = 0x30;
        *(undefined4 *)(iVar3 + 0x14) = uVar4;
        *(undefined2 *)(iVar3 + 2) = 0x13;
        FUN_0cb79c80(iVar3);
        uVar5 = *(ushort *)(puVar2 + 3);
      }
    }
    else if ((bVar1 == 5) && ((int)(uVar6 << 0x1f) < 0)) {
      FUN_0cbb15a4(*(undefined4 *)*puRam2014fb30,param_1,0,0,param_4);
      uVar5 = *(ushort *)(puVar2 + 3) & 0xfffc;
    }
  }
LAB_0cbaf3cc:
  *(ushort *)(puVar2 + 3) = uVar5 & 0xefff;
  return 1;
}


