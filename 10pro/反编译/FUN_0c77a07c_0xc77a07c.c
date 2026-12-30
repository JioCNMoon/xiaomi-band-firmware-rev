// FUN_0c77a07c @ 0xc77a07c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c77a07c(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = uRam2013c488;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  if (uVar1 < 5) {
    if (uVar1 < 3) {
      if (uVar1 != 0) goto LAB_0c77a0ee;
      *(undefined2 *)((int)param_1 + 0xe) = 3;
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 0x80;
      iVar2 = ctrl_data_init(0x44);
      func_0x0c4c8980(iVar2,0,0x44);
      uVar4 = param_1[1];
      *(undefined4 *)(iVar2 + 0x10) = *param_1;
      *(undefined4 *)(iVar2 + 0x14) = uVar4;
      *(undefined2 *)(iVar2 + 2) = 0x11;
      *(undefined2 *)(iVar2 + 0x34) = 0x30;
      FUN_0c745b0c(iVar2);
    }
    return;
  }
  if (uVar1 == 5) {
    if ((int)((uint)*(ushort *)(param_1 + 3) << 0x13) < 0) {
      uVar5 = param_1[2];
      puVar3 = (undefined4 *)FUN_0c72add4(0x10);
      *(undefined1 *)(puVar3 + 3) = 7;
      *puVar3 = uVar5;
      puVar3[1] = &UNK_0c83a225;
      iVar2 = FUN_0c72afbc(1,0xc);
      puVar3[2] = iVar2;
      *(undefined1 *)(iVar2 + 8) = 1;
      uVar5 = _FUN_0c77a164;
      *(undefined1 *)(puVar3[2] + (uint)*(ushort *)(puVar3[2] + 2) + 4) = 0x70;
      FUN_0c72b988(uVar4,uVar5,uVar5,puVar3,0xc);
    }
    FUN_0c77c2d8(2,param_1,param_1[2],0);
    return;
  }
LAB_0c77a0ee:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xefff;
  FUN_0c77c2d8(2,param_1,param_1[2],4);
  return;
}


