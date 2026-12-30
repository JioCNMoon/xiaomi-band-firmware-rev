// FUN_0c748648 @ 0xc748648  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c748648(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  short *psVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)FUN_0c72add4(8);
  }
  puVar1 = _FUN_0c748798;
  psVar9 = (short *)*param_1;
  FUN_0c780c98(*_FUN_0c748798);
  if ((psVar9 == (short *)0x0) || (*psVar9 != 0)) {
    uVar2 = FUN_0c7473b4();
    puVar3 = (undefined1 *)FUN_0c748244(param_1,0,0,5,0);
    puVar3[1] = (char)(uVar2 >> 0x18);
    puVar3[2] = (char)(uVar2 >> 0x10);
    *puVar3 = 10;
    puVar3[3] = (char)(uVar2 >> 8);
    puVar3[4] = (char)uVar2;
  }
  else {
    uVar2 = *(uint *)((int)psVar9 + 5);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (uVar2 - 1 < 0xffff) {
      uVar2 = FUN_0c7473b4();
      *(uint *)((int)psVar9 + 5) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
    }
    else {
      puVar7 = (undefined4 *)FUN_0c747384(uVar2);
      if (puVar7 != (undefined4 *)0x0) {
        puVar11 = (ushort *)*puVar7;
LAB_0c74870c:
        puVar8 = (ushort *)FUN_0c72aee8(param_1);
        if (puVar8 != (ushort *)0x0) {
          puVar12 = puVar11;
          if (puVar11 == (ushort *)0x0) {
LAB_0c74875a:
            do {
              FUN_0c72adf0(puVar7,puVar8);
              puVar8 = (ushort *)FUN_0c72aee8(param_1);
            } while (puVar8 != (ushort *)0x0);
          }
          else {
            do {
              while( true ) {
                if (*puVar12 == *puVar8) {
                  puVar11 = *(ushort **)(puVar12 + -2);
                  FUN_0c72af30(puVar7,puVar12);
                  status_init(puVar12 + -2);
                  FUN_0c72ae34(puVar7,puVar11,puVar8);
                  goto LAB_0c74870c;
                }
                if (*puVar8 < *puVar12) break;
                puVar12 = *(ushort **)(puVar12 + -2);
                if (puVar12 == (ushort *)0x0) goto LAB_0c74875a;
              }
              FUN_0c72ae34(puVar7,puVar12,puVar8);
              puVar8 = (ushort *)FUN_0c72aee8(param_1);
            } while (puVar8 != (ushort *)0x0);
          }
        }
        status_init(param_1 + -1);
        goto LAB_0c7486d8;
      }
    }
  }
  iVar4 = *piRam2013c038;
  iVar10 = *(int *)(iVar4 + 8);
  if (iVar10 != 0) {
    do {
      uVar5 = FUN_0c747370(param_1);
      uVar6 = FUN_0c747370(iVar10);
      if (uVar5 < uVar6) break;
      iVar10 = *(int *)(iVar10 + -4);
    } while (iVar10 != 0);
    iVar4 = *piRam2013c038;
  }
  FUN_0c72ae34(iVar4 + 8,iVar10,param_1);
  FUN_0c7473f4();
LAB_0c7486d8:
  FUN_0c780ca8(*puVar1);
  return uVar2;
}


