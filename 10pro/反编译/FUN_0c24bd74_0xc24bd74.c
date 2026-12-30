// FUN_0c24bd74 @ 0xc24bd74  (thumb)

undefined4 FUN_0c24bd74(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1e)) {
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x848));
    iVar1 = (*pcRam200c9ae4)(*(undefined4 *)(param_2 + 0x50));
    *(int *)(param_1 + 0x848) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    *(undefined4 *)(param_1 + 0x84c) = *(undefined4 *)(param_2 + 0x300);
    *(undefined4 *)(param_1 + 0x850) = *(undefined4 *)(*(int *)(param_2 + 0x1c4) + 0x44);
  }
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcbc));
  *(undefined4 *)(param_1 + 0xcbc) = 0;
  iVar1 = FUN_0c2617ec(param_1,0x2cc5f5d4,4);
  if ((iVar1 == 0) ||
     (((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1e) < 0 &&
      (iVar3 = FUN_0c2611c0(*(undefined4 *)(param_1 + 0x848),*(undefined4 *)(param_2 + 0x50)),
      iVar3 == 0)))) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x44);
    iVar3 = *(int *)(param_2 + 0x300);
    if (((iVar1 << 0x1e < 0) && (iVar3 == 0x1bb)) || ((iVar1 << 0x1f < 0 && (iVar3 == 0x50)))) {
      if ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x1c) < 0) {
        uVar6 = 0x2cb2d600;
        uVar5 = 0x2cb484ac;
      }
      else {
        uVar5 = 0x2cb31d9c;
        uVar6 = uVar5;
      }
      iVar1 = FUN_0c254e04(0x2cb4304c,uVar6,*(undefined4 *)(param_2 + 0x50),uVar5);
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x1c) < 0) {
        uVar6 = 0x2cb2d600;
        uVar5 = 0x2cb484ac;
      }
      else {
        uVar5 = 0x2cb31d9c;
        uVar6 = uVar5;
      }
      iVar1 = FUN_0c254e04(0x2cb4305c,uVar6,*(undefined4 *)(param_2 + 0x50),uVar5,iVar3);
    }
  }
  else {
    pcVar2 = (char *)launcher(iVar1);
    if (pcVar2 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar2 == '\0') {
      (*pcRam200c9aec)();
      iVar3 = func_0x0c4c9518(0x2cb42fcc,iVar1);
    }
    else {
      if (*pcVar2 == '[') {
        iVar3 = func_0x0c4c85b0();
        func_0x0c4c7d80(pcVar2,pcVar2 + 1,iVar3 + -1);
        puVar4 = (undefined1 *)FUN_0c130bb0(pcVar2,0x5d);
      }
      else {
        puVar4 = (undefined1 *)FUN_0c130bb0(pcVar2,0x3a);
      }
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
      }
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcc0));
      *(char **)(param_1 + 0xcc0) = pcVar2;
      iVar3 = func_0x0c4c9518(0x2cb42fcc,iVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = FUN_0c254e04(0x2cb43040,iVar1 + 5);
  }
  *(int *)(param_1 + 0xcbc) = iVar1;
  if (iVar1 == 0) {
    return 0x1b;
  }
  return 0;
}


