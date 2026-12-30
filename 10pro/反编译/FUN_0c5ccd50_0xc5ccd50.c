// FUN_0c5ccd50 @ 0xc5ccd50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ccd50(void)

{
  int *piVar1;
  undefined1 *in_r3;
  code *pcVar2;
  undefined1 auStack_b4 [2];
  undefined2 uStack_b2;
  undefined2 uStack_ae;
  undefined1 uStack_ac;
  
  *in_r3 = 0;
  FUN_0c130d20(6,0x2cbf3d90);
  FUN_0c130d20(7,_FUN_0c5ccde0);
  func_0x0c4c8980(auStack_b4,0,0xa4);
  auStack_b4[0] = 6;
  uStack_ae = 2;
  uStack_ac = uRam20121fb0;
  uStack_b2 = 8;
  FUN_0c5c4e38(1,0);
  FUN_0c9e52dc(auStack_b4,0,0);
  if (piRam20121f08 == (int *)0x0) {
    return;
  }
  pcVar2 = *(code **)(*piRam20121f08 + 8);
  if (pcVar2 == (code *)&UNK_0c68cc71) {
    pcVar2 = *(code **)(*(int *)piRam20121f08[1] + 8);
    if (pcVar2 != (code *)&UNK_0c68cc71) {
      (*pcVar2)();
      return;
    }
    piVar1 = (int *)((int *)piRam20121f08[1])[1];
    pcVar2 = *(code **)(*piVar1 + 8);
    if (pcVar2 == (code *)&UNK_0c68cc71) {
      (**(code **)(*(int *)piVar1[1] + 8))();
      return;
    }
  }
  (*pcVar2)();
  return;
}


