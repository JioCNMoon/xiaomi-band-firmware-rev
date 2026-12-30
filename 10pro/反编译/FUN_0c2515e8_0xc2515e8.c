// FUN_0c2515e8 @ 0xc2515e8  (thumb)

void FUN_0c2515e8(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 0x1c) = 0;
    iVar2 = *param_1;
    if (*(code **)(iVar2 + 0x1c) != (code *)0x0) {
      (**(code **)(iVar2 + 0x1c))(*(undefined4 *)(iVar2 + 0x20));
    }
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(int *)(iVar2 + 0x20) = iVar2;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffffb;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined1 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x168) = 1;
    *(undefined1 *)(iVar2 + 0x48) = 0;
  }
  FUN_0c251050(param_1);
  iVar2 = param_1[1];
  while (iVar2 != 0) {
    param_1[1] = *(int *)(iVar2 + 4);
    if (*(code **)(iVar2 + 0x1c) != (code *)0x0) {
      (**(code **)(iVar2 + 0x1c))(*(undefined4 *)(iVar2 + 0x20));
    }
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffffb;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(int *)(iVar2 + 0x20) = iVar2;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined1 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x168) = 1;
    *(undefined1 *)(iVar2 + 0x48) = 0;
    FUN_0c25fd7c(*(undefined4 *)(iVar2 + 0x28));
    if (*(int *)(iVar2 + 0xc) << 0x1f < 0) {
      FUN_0c25fd7c(*(undefined4 *)(iVar2 + 0x2c));
    }
    (*pcRam200c9aec)(*(undefined4 *)(iVar2 + 0x30));
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0x38));
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0x34));
    func_0x0c4c8980(iVar2,0,0x170);
    *(undefined4 *)(iVar2 + 0x168) = 1;
    (*pcRam200c9aec)(iVar2);
    iVar2 = param_1[1];
  }
  (*pcRam200c9aec)(param_1);
  return;
}


