// FUN_0c9a8cec @ 0xc9a8cec  (thumb)

undefined4 FUN_0c9a8cec(int param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    param_1 = 1;
  }
  if (bRam2011f384 == 0x20) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0xd;
  }
  puVar2 = (undefined2 *)FUN_0c99c990(uVar1);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x4000;
    if (bRam2011f384 == 0x20) {
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    puVar2[2] = 1;
    puVar2[3] = 0;
    *(undefined2 *)((int)puVar2 + 9) = 0x22;
    puVar2[1] = uVar3;
    iVar4 = bRam2011f384 - 0x20;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)((int)puVar2 + 0xb) = (char)iVar4;
    if (bRam2011f384 != 0x20) {
      *(char *)(puVar2 + 6) = (char)param_1;
    }
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


