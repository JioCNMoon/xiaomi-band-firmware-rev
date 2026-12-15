// FUN_0c8ecee4 @ 0xc8ecee4  (thumb)

void FUN_0c8ecee4(void)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  byte bStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uRam200eb3d8 = 5;
  uRam200eb3dc = 0;
  uRam20118200 = 0;
  uRam20118204 = 0;
  if (iRam20118208 == 0x20118208) {
    FUN_0ca4ef40(6,0,0x2ccd13dc,0x2ccd0ed4,0x2ce02384);
    return;
  }
  lVar11 = FUN_0c8fad8c();
  uStack_30 = 0;
  iStack_2c = 0;
  bStack_35 = 0;
  uStack_34 = 0;
  puVar4 = (uint *)FUN_0c8ec1f8(&uStack_30,&uStack_34,&bStack_35,1);
  uVar3 = uStack_34;
  lVar2 = CONCAT44(iStack_2c,uStack_30);
  if ((char)puVar4[0x24] != '\0') {
    *(longlong *)(puVar4 + 0x20) = lVar11 + lVar2;
  }
  uVar9 = uRam200eb3e0;
  uVar8 = (uint)bStack_35;
  uVar6 = *puVar4;
  uVar7 = puVar4[1];
  if (*puVar4 == 5 && puVar4[1] == 0) {
    bVar10 = 0xfffffffe < uRam200eb3e0;
    uVar6 = uRam200eb3e0 + 1;
    *puVar4 = uRam200eb3e0;
    uRam200eb3e0 = uVar6;
    puVar4[1] = uRam200eb3e4;
    uVar6 = uVar9;
    uVar7 = uRam200eb3e4;
    uRam200eb3e4 = uRam200eb3e4 + bVar10;
  }
  uVar1 = (ushort)bStack_35;
  if (uStack_30 == 0 && iStack_2c == 0) {
    if (uRam200eb3d8 != 5 || uRam200eb3dc != 0) {
      if (puVar4[0x1e] == 0) {
        iVar5 = FUN_0c8ec4f8(puVar4,uStack_34,0,0);
        if (iVar5 != 0) {
          return;
        }
        if (puVar4[0x1d] == 0) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccd12f8,0x2ccd0ed4,0x2ce023b4);
        *(undefined1 *)(puVar4[0x1d] + uVar8 * 0x10 + 8) = 1;
        *(undefined1 *)(puVar4[0x1d] + uVar8 * 0x10 + 9) = 1;
        *(ushort *)(puVar4 + 0x1f) = uVar1;
        return;
      }
LAB_0c8ecf82:
      lVar11 = FUN_0c8fad8c();
      lVar11 = lVar11 + lVar2;
      uVar9 = (uint)((ulonglong)lVar11 >> 0x20);
      if (uRam20118204 < uVar9 || uVar9 - uRam20118204 < (uint)(uRam20118200 <= (uint)lVar11)) {
        return;
      }
      iVar5 = FUN_0c8ec4f8(puVar4,uVar3);
      if (iVar5 != 0) {
        return;
      }
      FUN_0c8eacc0(uRam200eb3d8,uRam200eb3dc,0);
      uVar9 = puVar4[0x1d];
      goto joined_r0x0c8ecfbc;
    }
  }
  else if (uRam200eb3d8 != 5 || uRam200eb3dc != 0) goto LAB_0c8ecf82;
  iVar5 = FUN_0c8ec4f8(puVar4,uStack_34);
  if (iVar5 != 0) {
    return;
  }
  uVar9 = puVar4[0x1d];
joined_r0x0c8ecfbc:
  if (uVar9 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd1330,0x2ccd0ed4,0x2ce023b4);
    *(undefined1 *)(puVar4[0x1d] + uVar8 * 0x10 + 8) = 1;
    *(undefined1 *)(puVar4[0x1d] + uVar8 * 0x10 + 9) = 1;
    *(ushort *)(puVar4 + 0x1f) = uVar1;
  }
  uRam20118204 = puVar4[0x21];
  uRam20118200 = puVar4[0x20];
  uRam200eb3dc = uVar7;
  uRam200eb3d8 = uVar6;
  return;
}


