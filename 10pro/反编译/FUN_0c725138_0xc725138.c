// FUN_0c725138 @ 0xc725138  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c726fdc) */
/* WARNING: Removing unreachable block (ram,0x0c726fe8) */
/* WARNING: Removing unreachable block (ram,0x0c726fe4) */

int FUN_0c725138(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,ushort param_5,
                undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar8 = (uint)param_5;
  if ((param_4 == 0) || (*(char *)(param_2 + 7) != '\0')) {
    iVar4 = FUN_0c714708(0x2cc29e50);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc29f04,0x2cd9efe4,*(undefined1 *)(param_2 + 5),0,*(undefined1 *)(param_2 + 7)
                  );
    }
    if (((param_3 != 2) || (*(char *)(param_2 + 5) != '\x01')) || (*(char *)(param_2 + 7) != '\x04')
       ) {
      param_2[4] = (short)param_1;
      *(undefined4 *)(param_2 + 0x10) = param_6;
      *(undefined4 *)(param_2 + 0x12) = param_7;
      FUN_0c725450(param_2,8);
      return 1;
    }
    uVar5 = FUN_0c714708(0x2cc29e50);
    if (1 < uVar5) {
      FUN_0c6427d0(0x2cc29fe0,0x2cd9efe4);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0c725450(param_2,8);
  }
  iVar4 = FUN_0c7245ac(param_1);
  *(char *)(param_2 + 9) = (char)param_3;
  param_2[4] = (short)param_1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 0x10) = param_6;
  param_2[2] = param_5;
  *(undefined4 *)(param_2 + 0x12) = param_7;
  param_2[6] = (short)iVar4;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[3] = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  *param_2 = (short)((int)(uVar8 + iVar4 + -1) / iVar4);
  FUN_0c726f40(*(undefined4 *)(param_2 + 0x16),1,0,param_2,0,0);
  iVar4 = lvx_event_cb(*(undefined4 *)(param_2 + 0x14),uVar8);
  if (iVar4 == 0) {
    iVar4 = FUN_0c714708(0x2cc29e50);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc2a02c,0x2cd9efe4,0xf3);
    }
    FUN_0c7253e8(param_2);
    FUN_0c725450(param_2,7);
    return 1;
  }
  *(int *)(param_2 + 0x14) = iVar4;
  func_0x0c4c8db0(iVar4,param_4,uVar8);
  uVar2 = param_2[2];
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  bVar1 = *(byte *)(param_2 + 7);
  iVar4 = *(int *)(param_2 + 0x16);
  uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar8 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc2a0f0,0x2cd9f14c,uVar3,*(undefined1 *)(param_2 + 5),
                 *(undefined4 *)((uint)*(byte *)((int)param_2 + 0xf) * 4 + 0x2cd9f27c),
                 *(undefined4 *)((uint)*(byte *)((int)param_2 + 0x11) * 4 + 0x2cd9f268),
                 *(undefined4 *)((uint)bVar1 * 4 + 0x2cd9f27c),uRam2cd9f26c);
  }
  *(byte *)((int)param_2 + 0xf) = bVar1;
  *(undefined1 *)((int)param_2 + 0x11) = 1;
  iVar4 = (**(code **)(iVar4 + ((uint)bVar1 * 5 + 0x9d) * 4))(param_2,uVar7,uVar2);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar6 = FUN_0c714708(0x2cc2a054);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc2a134,0x2cd9f14c,uVar3,*(undefined1 *)(param_2 + 5),iVar4);
    }
  }
  return iVar4;
}


