// FUN_0c9a8628 @ 0xc9a8628  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7892) */
/* WARNING: Removing unreachable block (ram,0x0c9a7908) */
/* WARNING: Removing unreachable block (ram,0x0c9a7914) */
/* WARNING: Removing unreachable block (ram,0x0c9a7846) */
/* WARNING: Removing unreachable block (ram,0x0c9a784e) */
/* WARNING: Removing unreachable block (ram,0x0c9a7856) */
/* WARNING: Removing unreachable block (ram,0x0c9a786c) */
/* WARNING: Removing unreachable block (ram,0x0c9a78bc) */
/* WARNING: Removing unreachable block (ram,0x0c9a78c0) */
/* WARNING: Removing unreachable block (ram,0x0c9a78c2) */
/* WARNING: Removing unreachable block (ram,0x0c9a78c6) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8a6) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8c8) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8cc) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8ae) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8e4) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8b2) */
/* WARNING: Removing unreachable block (ram,0x0c9aa8b6) */
/* WARNING: Removing unreachable block (ram,0x0c9a7878) */
/* WARNING: Removing unreachable block (ram,0x0c9a787a) */
/* WARNING: Removing unreachable block (ram,0x0c9a787e) */
/* WARNING: Removing unreachable block (ram,0x0c9a7882) */
/* WARNING: Removing unreachable block (ram,0x0c9a7896) */
/* WARNING: Removing unreachable block (ram,0x0c9a789c) */
/* WARNING: Removing unreachable block (ram,0x0c9a5df4) */
/* WARNING: Removing unreachable block (ram,0x0c9a5e08) */
/* WARNING: Removing unreachable block (ram,0x0c9a5e0e) */
/* WARNING: Removing unreachable block (ram,0x0c9a5e12) */
/* WARNING: Removing unreachable block (ram,0x0c9a5e18) */
/* WARNING: Removing unreachable block (ram,0x0c9a5e20) */

void FUN_0c9a8628(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte abStack_11c [264];
  
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  pbVar4 = (byte *)(param_1 + 3);
  switch(*(byte *)(param_1 + 1) & 0x3f) {
  case 0:
    bVar1 = *pbVar4;
    uVar6 = (uint)bVar1;
    iVar3 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar3 == 0) {
      if (uVar6 == 2) {
        abStack_11c[0] = bVar1;
        (**(code **)(iRam2011f360 + 0x34))();
        goto code_r0x0c9aa888;
      }
      abStack_11c[0] = bVar1;
      (*pcRam2011f234)(10,abStack_11c);
    }
    if (uVar6 - 1 < 2) {
      iVar3 = (**(code **)(iRam2011f360 + 0x34))();
      if ((iVar3 != 1) || (uVar6 != 1)) {
code_r0x0c9aa888:
        FUN_0c9ab0fc(0x2011f33c);
        cRam2011f384 = *(char *)(param_1 + 5);
        if (cRam2011f384 != '\x10') {
          FUN_0c9a7dbc(0x20);
          return;
        }
        FUN_0c9a7dbc(0x10);
        return;
      }
      if (3 < bRam2011f2bc) {
        FUN_0ca4ef40(7,0,0x2ccf3950);
        abStack_11c[0] = bVar1;
        (*pcRam2011f234)(10,abStack_11c);
      }
    }
    else {
      uRam2011f3a8 = 1;
      FUN_0ca4ef40(7,0,0x2ccf3974,uVar6,bRam2011f2bc);
      iVar3 = FUN_0c99fc5c();
      if (iVar3 == 0) {
        FUN_0c9a9168(3,0);
      }
      else {
        FUN_0c9ab484(0);
        FUN_0c9a9dac();
        iVar3 = (**(code **)(iRam2011f360 + 0x34))();
        if (iVar3 == 1) {
          cRam2011e7c4 = '\0';
        }
      }
    }
    return;
  default:
    return;
  case 6:
    if (*pbVar4 != 0) {
      pbVar7 = pbVar4 + (uint)*pbVar4 * 2;
      do {
        iVar3 = FUN_0c9ab3c4(pbVar4[1]);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x21) != -1)) {
          *(byte *)(iVar3 + 0x21) = *(char *)(iVar3 + 0x21) + pbVar4[2];
          FUN_0c9ab0fc(0x2011f304);
          FUN_0c9a99a8(iVar3,0);
        }
        pbVar4 = pbVar4 + 2;
      } while (pbVar4 != pbVar7);
    }
    return;
  case 7:
    if (*(char *)(param_1 + 3) == -0x1e) {
      if ((iRam2011f07c != 2) && (iRam2011f07c != 0xff)) {
        iRam2011f07c = 2;
        if (iRam2011f08c != 0) {
          FUN_0c99cc54();
        }
        func_0x0cbbb510(0x2011f084,0,0x108);
        if ((cRam2011e7c4 != '\0') && (iVar3 = FUN_0c99e910(), iVar3 == 0)) {
          uRam2011f080 = 1;
        }
      }
      return;
    }
    FUN_0c9a9d88(0x500d);
    uVar2 = 0;
    break;
  case 8:
    uVar2 = *(undefined1 *)(param_1 + 4);
  }
  puVar5 = (undefined4 *)FUN_0c9ab3c4();
  if ((puVar5 != (undefined4 *)0x0) && ((code *)*puVar5 != (code *)0x0)) {
    (*(code *)*puVar5)(uVar2,0x6004,&stack0xffffffef);
  }
  return;
}


