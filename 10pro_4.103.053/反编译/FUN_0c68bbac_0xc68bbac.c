// FUN_0c68bbac @ 0xc68bbac  (thumb)

void FUN_0c68bbac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  
  if (param_1 == 0) {
    return;
  }
  puVar3 = *(uint **)(param_1 + 0x48);
  if (puVar3 != (uint *)0x0) {
    if (puVar3[8] != 0) {
      *(undefined1 *)(puVar3 + 7) = 0;
      FUN_0c685d78();
      puVar3[8] = 0;
    }
    uVar1 = FUN_0c685d2c();
    puVar3[8] = uVar1;
    if (uVar1 != 0) {
      (**(code **)(uVar1 + 0x40))(uVar1,&UNK_0c68c15d,param_2,puVar3,param_4);
      if (puVar3[8] != 0) {
        (**(code **)(puVar3[8] + 0x48))();
        piVar2 = (int *)func_0x0c595db0();
        if (((piVar2 == (int *)0x0) || (*piVar2 < 1)) || (piVar2[1] == 0)) {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[3] = 0;
          *(undefined1 *)(puVar3 + 4) = 0;
          puVar3[2] = 0;
          *(undefined1 *)(puVar3 + 7) = 1;
          return;
        }
        *puVar3 = (uint)*(byte *)(piVar2[1] + 0x10);
        puVar3[3] = *(uint *)(piVar2[1] + 0xc);
        *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(piVar2[1] + 6);
        puVar3[1] = (uint)*(byte *)(piVar2[1] + 0x12);
        puVar3[2] = (uint)*(byte *)(piVar2[1] + 0x11);
      }
      *(undefined1 *)(puVar3 + 7) = 1;
    }
  }
  return;
}


