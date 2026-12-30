// FUN_0c1633a4 @ 0xc1633a4  (FUN_0c3a2658)

void FUN_0c1633a4(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 3) == '\x10') {
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xd) = 1;
    uVar2 = *(uint *)(param_2 + 4);
    if (*(char *)(param_1 + 3) == '\x0f') {
      uVar2 = 8000;
    }
    if (*(char *)(param_2 + 0xd) == '\x18') {
      uVar1 = 4;
    }
    else if (*(char *)(param_2 + 0xd) == ' ') {
      uVar1 = 4;
    }
    else {
      uVar1 = 2;
    }
    fVar3 = ((float)(longlong)
                    (int)(((ulonglong)(*(uint *)(param_2 + 0x20) >> 1) / (ulonglong)uVar1) /
                         (ulonglong)*(byte *)(param_2 + 0xc)) * 1000.0) / ((float)uVar2 / 1000.0) +
            0.5;
    uVar2 = func_0x0c4c9240();
    *(uint *)(param_1 + 4) = ((uint)(0.0 < fVar3) * (int)fVar3 * (uVar2 / 400000)) / 10;
  }
  return;
}


