// FUN_0c3e94a4 @ 0xc3e94a4  (thumb)

void FUN_0c3e94a4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x30) = param_2[2];
  *(undefined4 *)(param_1 + 0x34) = param_2[3];
  *(undefined4 *)(param_1 + 0x38) = param_2[4];
  *(undefined4 *)(param_1 + 0x3c) = param_2[5];
  *(undefined4 *)(param_1 + 0x40) = param_2[6];
  *(undefined4 *)(param_1 + 0x44) = param_2[7];
  *(undefined4 *)(param_1 + 0x48) = param_2[8];
  *(undefined4 *)(param_1 + 0x4c) = param_2[9];
  *(undefined4 *)(param_1 + 0x50) = param_2[10];
  *(undefined4 *)(param_1 + 0x54) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x58) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x6c) = param_2[0xe];
  *(undefined4 *)(param_1 + 0x70) = param_2[0xd];
  *(undefined4 *)(param_1 + 200) = param_2[2];
  uVar2 = param_2[3];
  *(undefined1 *)(param_1 + 0xd0) = *(undefined1 *)(param_1 + 0x165);
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  if (*(char *)(param_1 + 0x164) == '\0') {
    if (*(char *)(param_1 + 0xf4) != -0x30) {
      uVar1 = (uint)uRam2cd112e8;
      *(undefined4 *)(param_1 + 200) = 0x7fc00000;
      *(undefined4 *)(param_1 + 0xcc) = 0x7fc00000;
      uVar5 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xd8),param_1 + 0x20,uVar1);
      if (uVar5 != uVar1) {
        FUN_0c130d20(3,0x2cb80b6c,0x2cb80878);
      }
    }
  }
  else if ('\0' < *(char *)(param_1 + 0x164)) {
    iVar4 = 0;
    uVar5 = (uint)uRam2cd112e8;
    do {
      uVar7 = _fusion_center_devices_cb
                        (*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c));
      *(undefined8 *)(param_1 + 0x28) = uVar7;
      iVar6 = *(int *)(param_1 + 0x160);
      iVar3 = *(int *)(iVar6 + iVar4 * 4);
      uVar2 = FUN_0c67e49c(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      iVar3 = *(int *)(iVar6 + iVar4 * 4);
      uVar2 = FUN_0c67e49c(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      iVar3 = *(int *)(iVar6 + iVar4 * 4);
      uVar2 = FUN_0c67e49c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      uVar1 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xd8),param_1 + 0x20,uVar5);
      if (uVar1 != uVar5) {
        FUN_0c130d20(3,0x2cb80b94,0x2cb80878);
      }
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x158));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x154));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x14c));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x148));
      FUN_0c130d20(6,0x2cb80bb8,0x2cb80878);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(char *)(param_1 + 0x164));
  }
  return;
}


