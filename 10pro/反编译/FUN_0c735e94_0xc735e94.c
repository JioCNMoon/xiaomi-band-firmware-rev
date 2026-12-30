// FUN_0c735e94 @ 0xc735e94  (thumb)

void FUN_0c735e94(undefined1 param_1,int param_2,undefined2 *param_3,undefined1 param_4,
                 undefined4 param_5,byte param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = (uint)param_6;
  iVar8 = uVar9 + 0xf;
  puVar2 = (undefined4 *)ctrl_data_init(iVar8);
  func_0x0c4c8980(puVar2,0,iVar8);
  iVar3 = 7 - ((int)((*(byte *)(param_2 + 0x4e) ^ 4) << 0x1d) >> 0x1f);
  uVar4 = *(undefined4 *)(param_2 + iVar3 * 8);
  puVar2[1] = *(undefined4 *)(param_2 + iVar3 * 8 + 4);
  *puVar2 = uVar4;
  *(undefined1 *)((int)puVar2 + 7) = *(undefined1 *)(param_2 + 0x4e);
  if (param_3 != (undefined2 *)0x0) {
    uVar1 = *(undefined1 *)(param_3 + 1);
    *(undefined2 *)((int)puVar2 + 9) = *param_3;
    *(undefined1 *)((int)puVar2 + 0xb) = uVar1;
  }
  *(undefined1 *)(puVar2 + 2) = param_1;
  *(undefined1 *)((int)puVar2 + 0xd) = param_4;
  *(undefined1 *)((int)puVar2 + 7) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 0x4f);
  if (uVar9 != 0) {
    *(byte *)((int)puVar2 + 0xe) = param_6;
    func_0x0c4c8db0((int)puVar2 + 0xf,param_5,uVar9);
  }
  puVar7 = *(undefined4 **)(*piRam2013bdb4 + 0x18);
  if (puVar7 != (undefined4 *)0x0) {
    do {
      psVar6 = (short *)*puVar7;
      psVar5 = psVar6 + (puVar7[1] + 0x1fffffff) * 4;
      for (; psVar6 <= psVar5; psVar6 = psVar6 + 4) {
        if (*psVar6 == 0x6a) {
          if (*(undefined4 **)(*piRam2013bdb4 + 0x18) == puVar7) {
            (**(code **)(psVar6 + 2))(0,puVar2);
          }
          else {
            uVar4 = ctrl_data_init(iVar8);
            func_0x0c4c8db0(uVar4,puVar2,iVar8);
            (**(code **)(psVar6 + 2))(iVar8 * 0x10000,0,uVar4,0x6a);
          }
          break;
        }
      }
      puVar7 = (undefined4 *)puVar7[-2];
    } while (puVar7 != (undefined4 *)0x0);
  }
  status_init(puVar2);
  FUN_0c732810(0x2cc2d66c,param_2);
  return;
}


