// FUN_0cb33940 @ 0xcb33940  (thumb)

undefined4 FUN_0cb33940(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  int aiStack_20 [3];
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  uVar3 = *puVar2;
  pcVar4 = (code *)puVar2[1];
  *(undefined1 *)(param_1 + 0x55) = 2;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc));
  if (*(char *)(param_1 + 0x55) == '\0') {
    uVar3 = 1;
  }
  else {
    iVar1 = (*(code *)puVar2[0xd])(uVar3);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar1 != -1) {
      (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19f48,iVar1);
      iVar1 = (*(code *)puVar2[0x16])(uVar3,*(undefined4 *)(param_1 + 0x4c));
      if (iVar1 != 0) {
        (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19f64,*(undefined4 *)(param_1 + 0x4c));
      }
      iVar1 = (*(code *)puVar2[0x17])(uVar3,*(undefined4 *)(param_1 + 0x4c));
      if (iVar1 != 0) {
        (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19f8c,*(undefined4 *)(param_1 + 0x4c));
      }
      iVar1 = (*(code *)puVar2[0x15])(uVar3,*(undefined4 *)(param_1 + 0x4c));
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x54) = 2;
      }
      else {
        (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19fb0,*(undefined4 *)(param_1 + 0x4c));
        iVar1 = (*(code *)puVar2[0x10])(uVar3,*(undefined4 *)(param_1 + 0x4c),param_1 + 0x70);
        if (iVar1 != 0) {
          (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19fdc,*(undefined4 *)(param_1 + 0x4c),
                    *(undefined1 *)(param_1 + 0x70),*(undefined1 *)(param_1 + 0x71),
                    *(undefined1 *)(param_1 + 0x72),*(undefined1 *)(param_1 + 0x73),
                    *(undefined4 *)(param_1 + 0x74));
          iVar1 = FUN_0cb34820(*(undefined4 *)(param_1 + 0x50));
          if (iVar1 == 0) {
            aiStack_20[0] = 0;
            aiStack_20[1] = 0;
            (*(code *)puVar2[0x1e])(uVar3,aiStack_20);
            aiStack_20[0] = aiStack_20[0] + puVar2[0xb];
            FUN_0cb346f0(*(undefined4 *)(param_1 + 0x50),aiStack_20);
            return 1;
          }
          return 1;
        }
        *(undefined1 *)(param_1 + 0x54) = 4;
      }
      FUN_0cb338b4(param_1);
      (*(code *)puVar2[0xe])(uVar3,*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    }
    FUN_0cb326f2(puVar2,param_1 + 0x68);
    FUN_0cb326f2(puVar2,param_1 + 0x58);
    *(undefined1 *)(param_1 + 0x55) = 0;
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc),0);
    uVar3 = 0;
  }
  return uVar3;
}


