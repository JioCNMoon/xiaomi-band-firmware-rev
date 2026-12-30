// get_sensor_magic @ 0xc3bad98  (thumb)

char get_sensor_magic(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_28 [5];
  
  FUN_0c130d20(6,0x2cb7a708,0x2cb7a3e0,*(undefined1 *)(param_1 + 0x21));
  cVar1 = *(char *)(param_1 + 0x21);
  if (cVar1 != '\0') {
    FUN_0c131664(0);
    iVar2 = FUN_0c36f574();
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0c141fe0(1,aiStack_28);
    uVar3 = iVar2 - *(int *)(param_1 + 0x38);
    uVar4 = aiStack_28[0] - *(int *)(param_1 + 0x3c);
    if (uVar4 < uVar3) {
      uVar4 = uVar3 - uVar4;
    }
    else {
      if (uVar4 <= uVar3) {
        return '\0';
      }
      uVar4 = uVar4 - uVar3;
    }
    if (0x1d < uVar4) {
      FUN_0c130d20(4,0x2cb7a71c,0x2cb7a3e0);
      FUN_0c3ba570(param_1);
      return cVar1;
    }
  }
  return '\0';
}


