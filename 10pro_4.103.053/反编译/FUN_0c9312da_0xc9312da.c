// FUN_0c9312da @ 0xc9312da  (thumb)

void FUN_0c9312da(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *in_r12;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)(param_2 + -1);
  uVar2 = in_r12[1];
  puVar3 = puVar4 + param_1;
  do {
    in_r12[1] = uVar2 + 1;
    puVar4 = puVar4 + 1;
    *(undefined1 *)(*in_r12 + uVar2) = *puVar4;
    uVar2 = in_r12[1];
    if ((in_r12[3] & 0x7fffffffU) <= uVar2) {
      uVar2 = 0;
    }
    in_r12[1] = uVar2;
    if (uVar2 == in_r12[2]) {
      uVar1 = uVar2 + 1;
      if ((in_r12[3] & 0x7fffffffU) <= uVar1) {
        uVar1 = 0;
      }
      in_r12[2] = uVar1;
      *(byte *)((int)in_r12 + 0xf) = *(byte *)((int)in_r12 + 0xf) | 0x80;
    }
  } while (puVar3 != puVar4);
  return;
}


