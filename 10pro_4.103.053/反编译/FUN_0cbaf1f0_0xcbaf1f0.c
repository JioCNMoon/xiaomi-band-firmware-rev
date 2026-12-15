// FUN_0cbaf1f0 @ 0xcbaf1f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb14e2) */
/* WARNING: Removing unreachable block (ram,0x0cbb14e6) */

void FUN_0cbaf1f0(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  short sVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar2 = puRam2014fb30;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  if (uVar1 < 5) {
    if (2 < uVar1) {
      return;
    }
    if (uVar1 == 0) {
      *(undefined2 *)((int)param_1 + 0xe) = 3;
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 0x80;
      iVar3 = FUN_0cbb5f3c(0x48);
      func_0x0cbbb510(iVar3,0,0x48);
      uVar5 = param_1[1];
      *(undefined4 *)(iVar3 + 0x10) = *param_1;
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      *(undefined2 *)(iVar3 + 2) = 0x11;
      *(undefined2 *)(iVar3 + 0x34) = 0x30;
      FUN_0cb609a0(uRam2014f524,&UNK_0cb75ba9,&UNK_0cb60d7d,iVar3);
      return;
    }
  }
  else if (uVar1 == 5) {
    if ((int)((uint)*(ushort *)(param_1 + 3) << 0x13) < 0) {
      uVar5 = param_1[2];
      puVar4 = (undefined4 *)FUN_0cb5fdb4(0x10);
      *(undefined1 *)(puVar4 + 3) = 7;
      *puVar4 = uVar5;
      puVar4[1] = &UNK_0cbaf3a1;
      iVar3 = FUN_0cb5ffa4(1,0xc);
      puVar4[2] = iVar3;
      *(undefined1 *)(iVar3 + 8) = 1;
      *(undefined1 *)(puVar4[2] + (uint)*(ushort *)(puVar4[2] + 2) + 4) = 0x70;
      FUN_0cb609a0(puVar2,&UNK_0cbb0749,&UNK_0cbb0749,puVar4,0xc);
    }
    sVar7 = 0;
    uVar6 = param_1[2];
    goto FUN_0cbb14ac;
  }
  sVar7 = 4;
  uVar6 = param_1[2];
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xefff;
FUN_0cbb14ac:
  if (*(int *)*puRam2014fb30 != 0) {
    if (param_1 == (undefined4 *)0x0) {
      uStack_24 = 0;
      uStack_20 = 0;
    }
    else {
      uStack_24 = *param_1;
      uStack_20 = param_1[1];
    }
    if (sVar7 == 7) {
      (**(code **)*puRam2014fb30)(uVar6,5);
    }
    if ((uVar6 & 0xff) == 0xff) {
      uVar6 = 0xffffffff;
    }
    (**(code **)*puRam2014fb30)(uVar6,2,&uStack_24);
  }
  return;
}


