// FUN_0c1ca23c @ 0xc1ca23c  (thumb)

undefined4
FUN_0c1ca23c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  ushort uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  char in_NG;
  char in_OV;
  undefined4 in_stack_00000060;
  
  if (in_NG != in_OV) {
    FUN_0c12a8bc(&param_5,0x40,0x2cb76660,param_4 & 0x7fffffff);
    goto LAB_0c1ca2de;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_4) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1ca2de;
  }
  if (param_4 == 0) {
    param_5 = uRam2cb3a488;
    param_6._0_2_ = (undefined2)uRam2cb3a48c;
    param_6._2_1_ = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    goto LAB_0c1ca2de;
  }
  uVar13 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_4 * 4);
  if ((uVar13 & 1) != 0) {
    iVar8 = 0;
    uVar4 = 0xc1ca345;
    uRam0c1ca5cc = FUN_0c124180(0x2cb3a3ec,0xc77);
                    /* WARNING (jumptable): Read-only address (ram,0x0c1ca5cc) is written */
                    /* WARNING: Read-only address (ram,0x0c1ca5cc) is written */
    switch(*(undefined2 *)(iVar8 + 6)) {
    case 0xc:
      return *(undefined4 *)(iVar8 + 0x20);
    case 0xd:
    case 0x10:
    case 0x2d:
    case 0x31:
      return *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x30);
    case 0xe:
      puVar9 = *(undefined4 **)(iVar8 + 0x20);
      break;
    default:
      goto LAB_0c1ca388;
    case 0x29:
      puVar9 = *(undefined4 **)(iVar8 + 0x20);
      if (puVar9 == (undefined4 *)0x0) {
        return uRam0c1ca5cc;
      }
      if (*(char *)((int)puVar9 + 0x11) != '\0') {
        ActResBP(uRam0c1ca5cc,0x2cb3ad20,puVar9,*(char *)((int)puVar9 + 0x11),&param_5,uVar4);
        return 0;
      }
    }
    if (puVar9[1] == -1) {
      uVar4 = activity_service_boot_ready(uRam0c1ca5cc,0,*puVar9);
      return uVar4;
    }
LAB_0c1ca388:
    return uRam0c1ca5cc;
  }
  puVar12 = (undefined1 *)register0x00000054;
  if (uVar13 != 0) {
    cVar10 = *(char *)(uVar13 + 7);
    uVar1 = *(uint *)(uVar13 + 4) & 0x7fffffff;
    if (cVar10 < '\0') {
      if (uVar1 == 0) goto LAB_0c1ca2d8;
    }
    else {
      if (uVar1 == 0) goto LAB_0c1ca2de;
      pbVar7 = (byte *)(uVar13 + 0xf);
      pbVar2 = pbVar7 + uVar1;
      bVar5 = 0;
      do {
        pbVar7 = pbVar7 + 1;
        bVar5 = bVar5 | *pbVar7;
      } while (pbVar7 != pbVar2);
      if (bVar5 < 0x80) goto LAB_0c1ca2de;
    }
    iVar8 = 0;
    while( true ) {
      if (cVar10 < '\0') {
        uVar6 = *(ushort *)(uVar13 + 0x10 + iVar8 * 2);
      }
      else {
        uVar6 = (ushort)*(byte *)(uVar13 + 0x10 + iVar8);
      }
      if (0x39 < (int)puVar12 - (int)&param_5) break;
      if (uVar6 < 0x80) {
        puVar11 = puVar12 + 1;
        *puVar12 = (char)uVar6;
        puVar12 = puVar11;
        if ((int)(*(uint *)(uVar13 + 4) & 0x7fffffff) <= iVar8 + 1) break;
      }
      else {
        iVar3 = FUN_0c21a368(puVar12);
        puVar11 = puVar12 + iVar3;
        puVar12 = puVar11;
        if ((int)(*(uint *)(uVar13 + 4) & 0x7fffffff) <= iVar8 + 1) break;
      }
      iVar8 = iVar8 + 1;
      cVar10 = *(char *)(uVar13 + 7);
      puVar12 = puVar11;
    }
  }
LAB_0c1ca2d8:
  *puVar12 = 0;
LAB_0c1ca2de:
  uVar4 = ActResBP();
  return uVar4;
}


