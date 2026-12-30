// FUN_0c1ca232 @ 0xc1ca232  (thumb)

undefined4
FUN_0c1ca232(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
  uint unaff_r6;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar9 = &uStack_60;
  if ((int)param_2 < 0) {
    FUN_0c12a8bc(&uStack_60,0x40,0x2cb76660,param_2 & 0x7fffffff);
    goto LAB_0c1ca2de;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1ca332;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cb3a488;
    uStack_5c = (undefined2)uRam2cb3a48c;
    uStack_5a = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    puVar9 = &uStack_60;
    goto LAB_0c1ca2de;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((unaff_r6 & 1) != 0) {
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
        ActResBP(uRam0c1ca5cc,0x2cb3ad20,puVar9,*(char *)((int)puVar9 + 0x11),&uStack_60,uVar4);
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
  puVar9 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar10 = *(char *)(unaff_r6 + 7);
    uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar10) {
      if (uVar1 != 0) {
        pbVar7 = (byte *)(unaff_r6 + 0xf);
        pbVar2 = pbVar7 + uVar1;
        bVar5 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          bVar5 = bVar5 | *pbVar7;
        } while (pbVar7 != pbVar2);
        if (0x7f < bVar5) goto LAB_0c1ca28a;
      }
LAB_0c1ca332:
      puVar9 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c1ca2de;
    }
    puVar9 = &uStack_60;
    if (uVar1 != 0) {
LAB_0c1ca28a:
      iVar8 = 0;
      puVar9 = &uStack_60;
      while( true ) {
        if (cVar10 < '\0') {
          uVar6 = *(ushort *)(unaff_r6 + 0x10 + iVar8 * 2);
        }
        else {
          uVar6 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar8);
        }
        if (0x39 < (int)puVar9 - (int)&uStack_60) break;
        if (uVar6 < 0x80) {
          puVar11 = (undefined1 *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)uVar6;
          puVar9 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
        }
        else {
          iVar3 = FUN_0c21a368(puVar9);
          puVar11 = (undefined1 *)((int)puVar9 + iVar3);
          puVar9 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
        }
        iVar8 = iVar8 + 1;
        cVar10 = *(char *)(unaff_r6 + 7);
        puVar9 = (undefined4 *)puVar11;
      }
    }
  }
  *(undefined1 *)puVar9 = 0;
  puVar9 = &uStack_60;
LAB_0c1ca2de:
  uVar4 = ActResBP(param_1,param_5,puVar9);
  return uVar4;
}


