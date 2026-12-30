// FUN_0c312b18 @ 0xc312b18  (thumb)

void FUN_0c312b18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar5 = param_1[1];
  iVar2 = *(int *)(uVar5 + 0x1c);
  if (iVar2 == 0) {
    return;
  }
  uVar7 = (uint)*(ushort *)(iVar2 + 2);
  iVar6 = *param_1;
  if ((int)(uVar7 << 0x1e) < 0) {
    *(ushort *)(uVar5 + 0x24) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(uVar5 + 0x24) << 0x11) >> 0x10) >> 1);
    FUN_0c30fed2(param_1,iVar2,0x71);
    return;
  }
  uVar3 = uVar7 << 0x1f;
  if ((int)uVar3 < 0) {
    uVar3 = (uint)*(ushort *)(uVar5 + 0x24);
    if ((((((int)(uVar3 << 0x13) < 0) && (*(int *)(iVar6 + 0x8c) << 0x12 < 0)) &&
         ((int)(uVar7 << 0x1c) < 0)) && (*(char *)(uVar5 + 0x36) != '\b')) &&
       (((int)(uVar7 << 0x1b) < 0 ||
        (((*(char *)(uVar5 + 0x36) != '\x05' && ((int)((uint)*(byte *)(iVar6 + 0xf7) << 0x1c) < 0))
         && (((int)((uint)*(byte *)(uVar5 + 0x5a) << 0x1f) < 0 &&
             ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1c) < 0)))))))) {
      if (*(char *)(uVar5 + 0x37) != '\0') {
        uVar4 = 5;
        goto LAB_0c312b7c;
      }
      *(undefined1 *)(uVar5 + 0x37) = 1;
      *(ushort *)(uVar5 + 0x24) = *(ushort *)(uVar5 + 0x24) & 0xfffe | 0x800;
    }
    uVar5 = (uint)*(ushort *)(uVar5 + 0x24);
    if (-1 < (int)(uVar5 << 0x1f)) {
      puVar1 = (undefined2 *)FUN_0c071170(2);
      uVar4 = 0x829c4411;
      *puVar1 = (short)param_1[2];
LAB_0c312bd2:
      uVar4 = FUN_0c310e10(puVar1,param_1,uVar4);
      FUN_0c312aa4(iVar6,uVar4);
      return;
    }
    uVar3 = uVar5 << 0x1d;
    if ((-1 < (int)uVar3) && (uVar5 = (uint)*(ushort *)(iVar2 + 2) << 0x1d, (int)uVar5 < 0)) {
      puVar1 = (undefined2 *)FUN_0c071170(4);
      *puVar1 = (short)param_1[2];
      *(undefined1 *)(puVar1 + 1) = 1;
      uVar4 = 0x83a2c413;
      goto LAB_0c312bd2;
    }
  }
  uVar4 = 0;
LAB_0c312b7c:
  FUN_0c312bec(param_1,uVar4,uVar3,uVar5,param_4);
  return;
}


