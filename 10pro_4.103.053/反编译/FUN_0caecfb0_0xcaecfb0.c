// FUN_0caecfb0 @ 0xcaecfb0  (thumb)

undefined4 FUN_0caecfb0(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = iRam2013f26c;
  if (iRam2013f26c != 0) {
    if (*(char *)(iRam2013f26c + 0x618) != '\0') {
      *(undefined2 *)(iRam2013f26c + 0xae) = 0;
      *(undefined1 *)(iVar1 + 0xb0) = 0;
      *(undefined2 *)(iVar1 + 0x6c) = 0;
      *(undefined1 *)(iVar1 + 0x6e) = 0;
    }
    *(float *)(iVar1 + 0x68) = *(float *)(iVar1 + 0x68) + param_1;
    fVar3 = param_1 + *(float *)(iVar1 + 0x50);
    fVar4 = param_1 + *(float *)(iVar1 + 0x48);
    *(float *)(iVar1 + 0x50) = fVar3;
    *(float *)(iVar1 + 0x48) = fVar4;
    *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x58) + param_1;
    uVar2 = FUN_0ca9d9fc(param_3,param_4);
    *(float *)(iVar1 + 0x4c) = fVar4;
    *(float *)(iVar1 + 0x54) = fVar3;
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
  }
  return 0;
}


