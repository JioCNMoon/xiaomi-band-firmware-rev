// FUN_0c262a1c @ 0xc262a1c  (thumb)

int FUN_0c262a1c(int param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if (*(int *)(param_1 + 0xc34) == 0) {
    if (*(int *)(param_1 + 0x64c) == 0) goto LAB_0c262b96;
    if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) goto LAB_0c262b50;
LAB_0c262b76:
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x508));
    iVar3 = FUN_0c268250(*(undefined4 *)(param_1 + 0x64c),0,param_1 + 0x508);
    if (iVar3 != 0) {
LAB_0c262b96:
      FUN_0c23f74c(param_1,0x2cb464b0);
      return 3;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
LAB_0c262b50:
    (*pcRam200c9aec)();
    *(undefined4 *)(param_1 + 0xc34) = 0;
    *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfe;
    if (*(int *)(param_1 + 0x64c) != 0) goto LAB_0c262b76;
  }
  if ((*(int *)(param_1 + 0x150) != 0) &&
     (*(int *)(param_1 + 0x200) != 0 || *(int *)(param_1 + 0x204) != 0)) {
    FUN_0c23f74c(param_1,0x2cb464bc);
    return 0x2b;
  }
  *(undefined1 *)(param_1 + 0xcde) = *(undefined1 *)(param_1 + 0x391);
  *(undefined4 *)(param_1 + 0xc34) = *(undefined4 *)(param_1 + 0x508);
  *(byte *)(param_1 + 0xce1) =
       (byte)((*(byte *)(param_1 + 0x65c) & 1) << 6) |
       (byte)((((uint)*(byte *)(param_1 + 0x65c) << 0x1d) >> 0x1f) << 7) |
       *(byte *)(param_1 + 0xce1) & 0x3f;
  iVar3 = FUN_0c26caac(param_1,*(undefined4 *)(param_1 + 0x45c));
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined4 *)(param_1 + 0x8b4) = 0;
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  *(undefined1 *)(param_1 + 0xcdc) = *(undefined1 *)(param_1 + 0x392);
  *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xd5;
  pcVar2 = pcRam200c9aec;
  *(undefined1 *)(param_1 + 0xcdd) = 0;
  *(undefined4 *)(param_1 + 0x900) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x910) = *(undefined4 *)(param_1 + 0x148);
  (*pcVar2)(*(undefined4 *)(param_1 + 0xd20));
  cVar1 = *(char *)(param_1 + 0xcde);
  *(undefined4 *)(param_1 + 0xd20) = 0;
  if (cVar1 == '\x04') {
    *(undefined4 *)(param_1 + 0xc00) = *(undefined4 *)(param_1 + 0x1e0);
    *(undefined4 *)(param_1 + 0xc04) = *(undefined4 *)(param_1 + 0x1e4);
  }
  else if ((cVar1 == '\0') || (cVar1 == '\x05')) {
    *(undefined4 *)(param_1 + 0xc00) = 0;
    *(undefined4 *)(param_1 + 0xc04) = 0;
  }
  else {
    *(int *)(param_1 + 0xc00) = *(int *)(param_1 + 0x158);
    *(int *)(param_1 + 0xc04) = *(int *)(param_1 + 0x15c);
    if ((*(int *)(param_1 + 0x150) != 0) &&
       (*(int *)(param_1 + 0x15c) == -1 && *(int *)(param_1 + 0x158) == -1)) {
      uVar5 = func_0x0c4c85b0();
      *(undefined4 *)(param_1 + 0xc04) = 0;
      *(undefined4 *)(param_1 + 0xc00) = uVar5;
    }
  }
  FUN_0c23db7c(param_1);
  if (*(int *)(param_1 + 0xc3c) == 0) {
    FUN_0c24a3b4(param_1);
  }
  else {
    iVar3 = FUN_0c249650();
    FUN_0c24a3b4(param_1);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0x534) != 0) {
        (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xca8));
        *(undefined4 *)(param_1 + 0xca8) = 0;
        iVar4 = FUN_0c254e04(0x2cb464e4,*(undefined4 *)(param_1 + 0x534));
        *(int *)(param_1 + 0xca8) = iVar4;
        if (iVar4 == 0) {
          return 0x1b;
        }
      }
      goto LAB_0c262b2e;
    }
  }
  *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x10;
  FUN_0c247bb8(param_1);
  FUN_0c25abe0(param_1);
  FUN_0c25ae20(param_1);
  *(uint *)(param_1 + 0x904) = *(uint *)(param_1 + 0x904) & *(uint *)(param_1 + 0x900);
  uVar6 = *(byte *)(param_1 + 0xce0) & 0xffffffbf | (*(byte *)(param_1 + 0x65d) & 1) << 6;
  *(char *)(param_1 + 0xce0) = (char)uVar6;
  *(uint *)(param_1 + 0x914) = *(uint *)(param_1 + 0x914) & *(uint *)(param_1 + 0x910);
  if ((int)(uVar6 << 0x19) < 0) {
    puVar7 = *(undefined4 **)(param_1 + 0xce8);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)(*pcRam200c9ae0)(1,0x24);
      *(undefined4 **)(param_1 + 0xce8) = puVar7;
      if (puVar7 == (undefined4 *)0x0) {
        return 0x1b;
      }
    }
    if (2 < *(byte *)(puVar7 + 8) - 1) {
      if (puVar7[6] != 0) {
        (*(code *)puVar7[7])();
      }
      (*pcRam200c9aec)(puVar7[1]);
      pcVar2 = pcRam200c9aec;
      puVar7[1] = 0;
      (*pcVar2)(*puVar7);
      *puVar7 = 0;
      iVar3 = FUN_0c247100(puVar7);
      if (iVar3 != 0) {
        return 0x1b;
      }
    }
  }
  iVar3 = FUN_0c24a3a4(param_1,*(undefined4 *)(param_1 + 0x66c));
  if (*(int *)(param_1 + 0x534) != 0) {
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xca8));
    *(undefined4 *)(param_1 + 0xca8) = 0;
    iVar4 = FUN_0c254e04(0x2cb464e4,*(undefined4 *)(param_1 + 0x534));
    *(int *)(param_1 + 0xca8) = iVar4;
    if (iVar4 == 0) {
      return 0x1b;
    }
  }
  if ((((iVar3 == 0) &&
       (iVar3 = FUN_0c25cd30(param_1 + 0xccc,*(undefined4 *)(param_1 + 0x54c)), iVar3 == 0)) &&
      (iVar3 = FUN_0c25cd30(param_1 + 0xcd0,*(undefined4 *)(param_1 + 0x550)), iVar3 == 0)) &&
     (iVar3 = FUN_0c25cd30(param_1 + 0xcd4,*(undefined4 *)(param_1 + 0x558)), iVar3 == 0)) {
    iVar3 = FUN_0c25cd30(param_1 + 0xcd8,*(undefined4 *)(param_1 + 0x55c));
  }
LAB_0c262b2e:
  *(undefined4 *)(param_1 + 0xc0) = 0;
  FUN_0c248bd8(param_1);
  return iVar3;
}


