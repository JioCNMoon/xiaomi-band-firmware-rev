// circlularOut @ 0xc3a8770  (FUN_0c3a2658)

void circlularOut(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = (undefined1)param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xd8) = uVar2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x27) = uVar2;
  iVar3 = *(int *)(param_1 + 0xc);
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x27);
  if (*(byte *)(iVar3 + 0x39) < bVar1) {
    *(byte *)(iVar3 + 0x39) = bVar1;
  }
  else if (bVar1 < *(byte *)(iVar3 + 0x3a)) {
    *(byte *)(iVar3 + 0x3a) = bVar1;
  }
  if (param_2 - 1 < 0x1d) {
    if (*(int *)(param_1 + 0x68) == 0 && *(int *)(param_1 + 0x6c) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xe4) = *(int *)(*(int *)(param_1 + 0xc) + 0xe4) + 1;
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_28 = 0;
      uStack_1c = 0;
      func_0x0c141fe0(0,&iStack_28);
      *(int *)(*(int *)(param_1 + 0xc) + 0xe4) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xe4) + (iStack_28 - *(int *)(param_1 + 0x68));
    }
    if (*(byte *)(param_1 + 0x3e) == 0) {
      *(undefined1 *)(param_1 + 0x3e) = uVar2;
    }
    else if (*(byte *)(param_1 + 0x3e) < param_2) {
      *(undefined1 *)(param_1 + 0x3e) = uVar2;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf4) = uVar2;
    }
  }
  else if (param_2 - 0x1e < 0x14) {
    if (*(int *)(param_1 + 0x68) == 0 && *(int *)(param_1 + 0x6c) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xe8) = *(int *)(*(int *)(param_1 + 0xc) + 0xe8) + 1;
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_28 = 0;
      uStack_1c = 0;
      func_0x0c141fe0(0,&iStack_28);
      *(int *)(*(int *)(param_1 + 0xc) + 0xe8) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xe8) + (iStack_28 - *(int *)(param_1 + 0x68));
    }
    if (*(byte *)(param_1 + 0x3f) == 0) {
      *(undefined1 *)(param_1 + 0x3f) = uVar2;
    }
    else if (*(byte *)(param_1 + 0x3f) < param_2) {
      *(undefined1 *)(param_1 + 0x3f) = uVar2;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf5) = uVar2;
    }
  }
  else if (param_2 - 0x32 < 0x14) {
    if (*(int *)(param_1 + 0x68) == 0 && *(int *)(param_1 + 0x6c) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xec) = *(int *)(*(int *)(param_1 + 0xc) + 0xec) + 1;
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_28 = 0;
      uStack_1c = 0;
      func_0x0c141fe0(0,&iStack_28);
      *(int *)(*(int *)(param_1 + 0xc) + 0xec) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xec) + (iStack_28 - *(int *)(param_1 + 0x68));
    }
    if (*(byte *)(param_1 + 0x40) == 0) {
      *(undefined1 *)(param_1 + 0x40) = uVar2;
    }
    else if (*(byte *)(param_1 + 0x40) < param_2) {
      *(undefined1 *)(param_1 + 0x40) = uVar2;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf6) = uVar2;
    }
  }
  else if (param_2 - 0x46 < 0x1f) {
    if (*(int *)(param_1 + 0x68) == 0 && *(int *)(param_1 + 0x6c) == 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0xf0) = *(int *)(*(int *)(param_1 + 0xc) + 0xf0) + 1;
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_28 = 0;
      uStack_1c = 0;
      func_0x0c141fe0(0,&iStack_28);
      *(int *)(*(int *)(param_1 + 0xc) + 0xf0) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xf0) + (iStack_28 - *(int *)(param_1 + 0x68));
    }
    if (*(byte *)(param_1 + 0x41) == 0) {
      *(undefined1 *)(param_1 + 0x41) = uVar2;
    }
    else if (*(byte *)(param_1 + 0x41) < param_2) {
      *(undefined1 *)(param_1 + 0x41) = uVar2;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf7) = uVar2;
    }
  }
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c141fe0(0,&iStack_28);
  *(int *)(param_1 + 0x68) = iStack_28;
  *(undefined4 *)(param_1 + 0x6c) = uStack_24;
  return;
}


