// pressure_btn @ 0xc137d3c  (thumb)

undefined4 pressure_btn(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0xbc0) = *(int *)(param_1 + 0x210);
  *(int *)(param_1 + 0xbc4) = *(int *)(param_1 + 0x214);
  if ((*(int *)(param_1 + 0x210) == 0 && *(int *)(param_1 + 0x214) == 0) &&
     (*(int *)(param_1 + 0x520) == 0)) {
    *(byte *)(param_1 + 0xc8d) = *(byte *)(param_1 + 0xc8d) & 0xfd;
    uVar3 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xc8d) << 0x1d) < 0) {
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 3000));
    }
    if (*(int *)(param_1 + 0xbc0) == 0 && *(int *)(param_1 + 0xbc4) == 0) {
      iVar2 = (*pcRam200a1a04)(*(undefined4 *)(param_1 + 0x520));
    }
    else {
      iVar2 = FUN_0c137094(0x2c656bd8);
    }
    *(int *)(param_1 + 3000) = iVar2;
    bVar1 = *(byte *)(param_1 + 0xc8d) & 0xfb | (iVar2 != 0) << 2;
    *(byte *)(param_1 + 0xc8d) = bVar1;
    if (iVar2 == 0) {
      uVar3 = 0x1b;
    }
    else {
      uVar3 = 0;
      *(byte *)(param_1 + 0xc8d) = bVar1 | 2;
    }
  }
  return uVar3;
}


