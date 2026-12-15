// FUN_0cbb1338 @ 0xcbb1338  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb14e2) */
/* WARNING: Removing unreachable block (ram,0x0cbb14e6) */

void FUN_0cbb1338(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  undefined4 uStack_24;
  undefined *puStack_20;
  
  uVar7 = param_1[2] & 0xff00;
  if ((int)(param_1[2] << 0x17) < 0) {
    if (0x2ff < uVar7) {
      sVar6 = *(short *)((int)param_1 + 0xe);
      if (sVar6 == 3) {
        return;
      }
      if (sVar6 == 5) {
        if ((int)((uint)*(ushort *)(param_1 + 3) << 0x13) < 0) {
          FUN_0cbb20b8(param_1,param_1[2] & 0x1f | 0x40,0);
        }
        sVar6 = 0;
        uVar7 = param_1[2];
      }
      else {
        if (sVar6 == 0) {
          *(undefined2 *)((int)param_1 + 0xe) = 3;
          FUN_0cbb14ac(1,param_1,param_1[2]);
          if ((int)((uint)*(ushort *)(param_1 + 3) << 0x16) < 0) {
            if (param_1[6] == 0) {
              puStack_20 = &UNK_0cbb24e1;
              FUN_0cb99a4c(&puStack_20,param_1);
            }
          }
          else if (param_1[6] == 0) {
            uVar5 = FUN_0cbb5f3c(0x74);
            param_1[6] = uVar5;
            func_0x0cbbb510(uVar5,0,0x74);
            puStack_20 = &UNK_0cbb24e1;
            FUN_0cb99a4c(&puStack_20,param_1);
          }
          return;
        }
        sVar6 = 4;
        uVar7 = param_1[2];
        *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xefff;
      }
      goto code_r0x0cbb14ac;
    }
  }
  else {
    if ((int)(param_2 << 0x1f) < 0) {
      uVar1 = *(ushort *)(param_1 + 3);
      *(ushort *)(param_1 + 3) = uVar1 | 0x1000;
      if ((param_2 & 3) == 3) {
        *(ushort *)(param_1 + 3) = uVar1 | 0x1002;
      }
    }
    if (0x2ff < uVar7) {
      return;
    }
  }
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
      puVar4[1] = 0xcbaf3a1;
      iVar3 = FUN_0cb5ffa4(1,0xc);
      puVar4[2] = iVar3;
      *(undefined1 *)(iVar3 + 8) = 1;
      *(undefined1 *)(puVar4[2] + (uint)*(ushort *)(puVar4[2] + 2) + 4) = 0x70;
      FUN_0cb609a0(puVar2,0xcbb0749,0xcbb0749,puVar4,0xc);
    }
    sVar6 = 0;
    uVar7 = param_1[2];
    goto code_r0x0cbb14ac;
  }
  sVar6 = 4;
  uVar7 = param_1[2];
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xefff;
code_r0x0cbb14ac:
  if (*(int *)*puRam2014fb30 != 0) {
    if (param_1 == (undefined4 *)0x0) {
      uStack_24 = 0;
      puStack_20 = (undefined *)0x0;
    }
    else {
      uStack_24 = *param_1;
      puStack_20 = (undefined *)param_1[1];
    }
    if (sVar6 == 7) {
      (**(code **)*puRam2014fb30)(uVar7,5);
    }
    if ((uVar7 & 0xff) == 0xff) {
      uVar7 = 0xffffffff;
    }
    (**(code **)*puRam2014fb30)(uVar7,2,&uStack_24);
  }
  return;
}


