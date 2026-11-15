//  @ 0xc4cefc0  (thumb)

void FUN_0c4cefc0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = *(ushort *)(param_1 + 0x10) & 0xe;
  if ((*(ushort *)(param_1 + 0x10) & 0xe) == 0) {
    func_0x0c4cf5c0(param_1 + 0x410);
    func_0x0c0ec354(*(undefined4 *)(param_1 + 0x40c));
    puVar2 = *(uint **)(param_1 + 0x51c);
    while ((uint *)(param_1 + 0x518) != puVar2) {
      uVar1 = *puVar2;
      *(uint *)puVar2[1] = uVar1;
      *(uint *)(uVar1 + 4) = puVar2[1];
      *puVar2 = uVar3;
      puVar2[1] = uVar3;
      if (puVar2[3] != 0) {
        func_0x0c0e0aa0();
      }
      func_0x0c0e0aa0(puVar2);
      puVar2 = *(uint **)(param_1 + 0x51c);
    }
    func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x40c));
    if (*(int *)(param_1 + 0x528) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x528));
      *(undefined4 *)(param_1 + 0x528) = 0;
    }
    if (*(int *)(param_1 + 0x52c) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x52c));
      *(undefined4 *)(param_1 + 0x52c) = 0;
    }
    if (*(int *)(param_1 + 0x530) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x530));
      *(undefined4 *)(param_1 + 0x530) = 0;
    }
    if (*(int *)(param_1 + 0x534) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x534));
      *(undefined4 *)(param_1 + 0x534) = 0;
    }
    if (*(int *)(param_1 + 0x538) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x538));
      *(undefined4 *)(param_1 + 0x538) = 0;
    }
    if (*(int *)(param_1 + 0x53c) != 0) {
      func_0x0c0e9410();
      func_0x0c0e9368(*(undefined4 *)(param_1 + 0x53c));
      *(undefined4 *)(param_1 + 0x53c) = 0;
    }
    func_0x0c0ec730(*(undefined4 *)(param_1 + 0x40c));
    *(undefined4 *)(param_1 + 0x40c) = 0;
    func_0x0c4cf0dc(param_1 + 0x410);
    *(undefined1 *)(param_1 + 0x408) = 0;
    return;
  }
  return;
}


