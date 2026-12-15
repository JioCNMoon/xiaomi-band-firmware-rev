// FUN_0ca91288 @ 0xca91288  (thumb)

void FUN_0ca91288(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(param_1 + 0x40);
  puVar4 = *(undefined4 **)(iVar2 + 0x220);
  if (*(undefined4 **)(iVar2 + 0x220) != (undefined4 *)0x0) {
    do {
      puVar5 = (undefined4 *)puVar4[3];
      FUN_0ca57f88(*puVar4);
      FUN_0ca57f88(puVar4);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x0);
    iVar2 = *(int *)(param_1 + 0x40);
  }
  *(undefined4 *)(iVar2 + 0x220) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x224) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x22c) =
       *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x218);
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x1cc) = 0;
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x200) != 0) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) - *(int *)(iVar2 + 0x204);
      FUN_0ca57f88();
      *(undefined4 *)(iVar2 + 0x200) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x1d0) << 0x1f) < 0) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) - *(int *)(iVar2 + 0x1d8);
      FUN_0ca87d4c(*(undefined4 *)(iVar2 + 0x1d4));
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x1d4));
      *(undefined4 *)(iVar2 + 0x1d0) = 0;
      *(undefined4 *)(iVar2 + 0x1d4) = 0;
      *(undefined4 *)(iVar2 + 0x1d8) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x40);
    if ((int)((uint)*(byte *)(iVar2 + 0x1dc) << 0x1f) < 0) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) - *(int *)(iVar2 + 0x1e4);
      FUN_0ca87d4c(*(undefined4 *)(iVar2 + 0x1e0));
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x1e0));
      *(undefined4 *)(iVar2 + 0x1dc) = 0;
      *(undefined4 *)(iVar2 + 0x1e0) = 0;
      *(undefined4 *)(iVar2 + 0x1e4) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x1e8) << 0x1f) < 0) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) - *(int *)(iVar2 + 0x1f0);
      FUN_0ca87d4c(*(undefined4 *)(iVar2 + 0x1ec));
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x1ec));
      *(undefined4 *)(iVar2 + 0x1e8) = 0;
      *(undefined4 *)(iVar2 + 0x1ec) = 0;
      *(undefined4 *)(iVar2 + 0x1f0) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar2 + 500) << 0x1f) < 0) {
      *(int *)(iVar2 + 0x1c8) = *(int *)(iVar2 + 0x1c8) - *(int *)(iVar2 + 0x1fc);
      FUN_0ca87d4c(*(undefined4 *)(iVar2 + 0x1f8));
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x1f8));
      *(undefined4 *)(iVar2 + 500) = 0;
      *(undefined4 *)(iVar2 + 0x1f8) = 0;
      *(undefined4 *)(iVar2 + 0x1fc) = 0;
    }
  }
  pcVar3 = *(code **)(param_1 + 0x58);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined4 *)(param_1 + 0x54),0,0,pcVar3,param_4);
  }
  if (*(int *)(param_1 + 0x80) == 0x16) {
    if (**(char **)(param_1 + 0x78) == '\x14') {
      uVar1 = 3;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 9) = uVar1;
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 9) = 0;
  return;
}


