// FUN_0c3286a4 @ 0xc3286a4  (thumb)

void FUN_0c3286a4(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 != 0) {
      if (uVar1 - 1 < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar1 & 0xfffffffc;
        puVar5 = (uint *)((int)param_2 + uVar3);
        puVar2 = param_2;
        do {
          param_2 = puVar2 + 1;
          *puVar2 = ~*puVar2;
          puVar2 = param_2;
        } while (param_2 != puVar5);
        if (uVar1 == uVar3) {
          return;
        }
      }
      *(byte *)param_2 = ~(byte)*param_2;
      if ((uVar3 + 1 < uVar1) &&
         (*(byte *)((int)param_2 + 1) = ~*(byte *)((int)param_2 + 1), uVar3 + 2 < uVar1)) {
        *(byte *)((int)param_2 + 2) = ~*(byte *)((int)param_2 + 2);
        return;
      }
    }
  }
  else if (*(short *)(param_1 + 8) == 0x804) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        *(byte *)((int)param_2 + uVar3) = ~*(byte *)((int)param_2 + uVar3);
        uVar3 = uVar3 + 2;
      } while (uVar3 < uVar1);
      return;
    }
  }
  else if (*(short *)(param_1 + 8) == 0x1004) {
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 != (byte *)0x0) {
      puVar2 = param_2 + 1;
      do {
        puVar5 = puVar2 + 1;
        *(byte *)((int)puVar2 + -3) = ~*(byte *)((int)puVar2 + -3);
        *(byte *)(puVar2 + -1) = ~(byte)puVar2[-1];
        puVar2 = puVar5;
      } while ((byte *)((-4 - (int)param_2) + (int)puVar5) < pbVar4);
    }
    return;
  }
  return;
}


