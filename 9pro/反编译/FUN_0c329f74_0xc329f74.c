//  @ 0xc329f74  (thumb)

undefined4 FUN_0c329f74(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_24 [8];
  undefined2 uStack_1c;
  
  if (*(char *)(param_1 + 0xc) == '\x02') {
    if (*(char *)(param_1 + 10) == '\0') {
      iVar1 = func_0x0c312630(0x200d5150,0,6,param_1);
      if (iVar1 != 0) {
        *(undefined2 *)(iVar1 + 0x10c) = 0xffff;
        *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffffb;
        FUN_0c3245a8(iVar1,0);
      }
      uVar5 = 3;
    }
    else {
      iVar1 = translateX(param_1,0);
      if (iVar1 == 0) {
        func_0x0c45d524();
        uVar5 = 0;
      }
      else {
        *(undefined2 *)(iVar1 + 0x10c) = *(undefined2 *)(param_1 + 8);
        *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 4;
        if (iVar1 != iRam200d5150) {
          func_0x0c338af4(uRam200d4ea0);
          func_0x0c46a6f2(0x200d5150,iVar1);
          func_0x0c30e82e(0x200d5150,iVar1);
          func_0x0c338b00(uRam200d4ea0);
        }
        FUN_0c329f2c(iVar1);
        uVar5 = 0;
      }
    }
  }
  else if (*(char *)(param_1 + 10) == '\0') {
    iVar1 = FUN_0c329990();
    if (iVar1 != 0) {
      func_0x0c4349f0(param_1,iVar1,8);
      *(undefined2 *)(iVar1 + 0xc) = 0xffff;
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
      FUN_0c323f0c(iVar1,0);
      translateY(iVar1,0);
    }
    if (*(char *)(param_1 + 0xb) == '\x02') {
      *(undefined1 *)(param_1 + 0xb) = 0x16;
    }
    uVar5 = 6;
  }
  else {
    iVar1 = FUN_0c3247e4();
    if (iVar1 == 0) {
      func_0x0c45d524(*(undefined2 *)(param_1 + 8));
    }
    else {
      func_0x0c4349f0(param_1,iVar1,8);
      *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(param_1 + 8);
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
      if (iVar1 != iRam200d5160) {
        func_0x0c338af4(uRam200d4ea0);
        func_0x0c46a6f2(0x200d5160,iVar1);
        func_0x0c30e82e(0x200d5160,iVar1);
        func_0x0c338b00(uRam200d4ea0);
      }
      if ((int)(*(uint *)(iVar1 + 8) << 0x11) < 0) {
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffbfff;
        func_0x0c4349f0(auStack_24,iVar1,8);
        uStack_1c = 1;
        func_0x0c42690c(iVar1,auStack_24);
      }
      if ((*(uint *)(iVar1 + 8) & 4) == 0) {
        FUN_0c323f0c(iVar1);
      }
    }
    uVar5 = 4;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    uVar3 = *(undefined1 *)(param_1 + 0xb);
    if (*(short *)(param_1 + 8) == -1) {
      uVar2 = FUN_0c323d18();
      uVar3 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
  }
  scaleX(param_1,uVar2,uVar5,uVar3);
  if (*(char *)(param_1 + 10) == '\0') {
    iVar1 = iRam200d5150;
    if (iRam200d5330 != 0) {
      for (; iVar4 = iRam200d5160, iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        if (*(int *)(iVar1 + 0x108) << 0x1d < 0) {
          return 0;
        }
      }
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        if (*(int *)(iVar4 + 8) << 0x1d < 0) {
          return 0;
        }
      }
      FUN_0c323da8();
      iRam200d5330 = iVar4;
      func_0x0c42695c();
    }
  }
  else if ((pcRam200d51d4 != (code *)0x0) &&
          (iVar1 = FUN_0c323c48(param_1,*(undefined1 *)(param_1 + 0xc)), iVar1 != 0)) {
    (*pcRam200d51d4)(param_1,*(char *)(param_1 + 0xc) == '\x02',1);
  }
  return 0;
}


