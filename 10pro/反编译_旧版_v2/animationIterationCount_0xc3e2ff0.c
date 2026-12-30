// animationIterationCount @ 0xc3e2ff0  (FUN_0c3a2658)

void animationIterationCount(int param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x2ccdb8d0) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      uVar1 = *(undefined4 *)(param_4 + 8);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      *(short *)(param_1 + 0x2c) = ((short)uVar1 - (short)uVar2) + *(short *)(param_1 + 0x2c);
      return;
    }
  }
  else {
    if (param_2 == 0x2ccdb8c0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_4 + 8);
      *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + 1;
      return;
    }
    if (param_2 == 0x2cd464bc) {
      if (param_4[8] == '\x02') {
        if (*(short *)(param_4 + 10) == 0x5a0) {
          func_0x0c3e2cf8(param_1,1,0);
          func_0x0c3e2a24(param_1);
        }
        else if (*(char *)(param_1 + 0x3d) != '\x01') {
          func_0x0c130d20(6,0x2cb7fe58,0x2cb7fd18,*(undefined4 *)(param_1 + 0x30),
                          *(undefined2 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0x2c));
          func_0x0c3e2cf8(param_1,1,0);
        }
      }
    }
    else if ((param_2 == 0x2cd464fc) && (param_3 == 1)) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_4 + 0x1c);
    }
    else if (param_2 == 0x2cd4643c) {
      if (*param_4 == '\x03') {
        *(undefined1 *)(param_1 + 0x3c) = 1;
      }
      else if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x3c) = 0;
      }
    }
  }
  return;
}


