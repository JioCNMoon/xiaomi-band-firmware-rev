// FUN_0c97fd94 @ 0xc97fd94  (thumb)

void FUN_0c97fd94(void)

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
  
  uRam200eb428 = 5;
  uRam200eb42c = 0;
  uRam2013dbd0 = 0;
  uRam2013dbd4 = 0;
  if (iRam2013dbdc == 0x2013dbd8) {
    FUN_0c130d20(6,0x2cca9738,0x2cca920c,0x2cdb937c);
    return;
  }
  lVar11 = FUN_0c9e4a84();
  uStack_30 = 0;
  iStack_2c = 0;
  bStack_35 = 0;
  uStack_34 = 0;
  puVar4 = (uint *)FUN_0c97f0b0(&uStack_30,&uStack_34,&bStack_35,1);
  uVar3 = uStack_34;
  lVar2 = CONCAT44(iStack_2c,uStack_30);
  if ((char)puVar4[0x2e] != '\0') {
    *(longlong *)(puVar4 + 0x2a) = lVar11 + lVar2;
  }
  uVar9 = uRam200eb430;
  uVar8 = (uint)bStack_35;
  uVar6 = *puVar4;
  uVar7 = puVar4[1];
  if (*puVar4 == 5 && puVar4[1] == 0) {
    bVar10 = 0xfffffffe < uRam200eb430;
    uVar6 = uRam200eb430 + 1;
    *puVar4 = uRam200eb430;
    uRam200eb430 = uVar6;
    puVar4[1] = uRam200eb434;
    uVar6 = uVar9;
    uVar7 = uRam200eb434;
    uRam200eb434 = uRam200eb434 + bVar10;
  }
  uVar1 = (ushort)bStack_35;
  if (uStack_30 == 0 && iStack_2c == 0) {
    if (uRam200eb428 != 5 || uRam200eb42c != 0) {
      if (puVar4[0x28] == 0) {
        iVar5 = FUN_0c97f3b4(puVar4,uStack_34,0,0);
        if (iVar5 != 0) {
          return;
        }
        if (puVar4[0x27] == 0) {
          return;
        }
        FUN_0c130d20(6,0x2cca9654,0x2cca920c,0x2cdb93ac,*puVar4,puVar4[1],uVar8);
        *(undefined1 *)(puVar4[0x27] + uVar8 * 0x10 + 8) = 1;
        *(undefined1 *)(puVar4[0x27] + uVar8 * 0x10 + 9) = 1;
        *(ushort *)(puVar4 + 0x29) = uVar1;
        return;
      }
LAB_0c97fe34:
      lVar11 = FUN_0c9e4a84();
      lVar11 = lVar11 + lVar2;
      uVar9 = (uint)((ulonglong)lVar11 >> 0x20);
      if (uRam2013dbd4 < uVar9 || uVar9 - uRam2013dbd4 < (uint)(uRam2013dbd0 <= (uint)lVar11)) {
        return;
      }
      iVar5 = FUN_0c97f3b4(puVar4,uVar3);
      if (iVar5 != 0) {
        return;
      }
      FUN_0c97dba8(uRam200eb428,uRam200eb42c,0);
      uVar9 = puVar4[0x27];
      goto joined_r0x0c97fe70;
    }
  }
  else if (uRam200eb428 != 5 || uRam200eb42c != 0) goto LAB_0c97fe34;
  iVar5 = FUN_0c97f3b4(puVar4,uStack_34);
  if (iVar5 != 0) {
    return;
  }
  uVar9 = puVar4[0x27];
joined_r0x0c97fe70:
  if (uVar9 != 0) {
    FUN_0c130d20(6,0x2cca968c,0x2cca920c,0x2cdb93ac,*(undefined8 *)puVar4,uVar8);
    *(undefined1 *)(puVar4[0x27] + uVar8 * 0x10 + 8) = 1;
    *(undefined1 *)(puVar4[0x27] + uVar8 * 0x10 + 9) = 1;
    *(ushort *)(puVar4 + 0x29) = uVar1;
  }
  uRam2013dbd4 = puVar4[0x2b];
  uRam2013dbd0 = puVar4[0x2a];
  uRam200eb42c = uVar7;
  uRam200eb428 = uVar6;
  return;
}


