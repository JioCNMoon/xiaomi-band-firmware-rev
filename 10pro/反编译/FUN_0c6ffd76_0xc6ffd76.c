// FUN_0c6ffd76 @ 0xc6ffd76  (thumb)

undefined4 FUN_0c6ffd76(int *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int aiStack_28 [2];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  uVar1 = 0xc0841635;
  puVar3 = auStack_20;
  do {
    while( true ) {
      while( true ) {
        while (uVar1 == 0x8c12441a) {
          iVar2 = param_1[1];
          param_1[1] = iVar2 + -1;
          uStack_1c = *(undefined4 *)(*param_1 + (iVar2 + -1) * 4);
          *(int **)(puVar3 + -8) = param_1;
          puVar3 = puVar3 + -8;
          uVar1 = 0x533b19c1;
        }
        if (uVar1 < 0x8c12441b) break;
        if (uVar1 == 0xc0841635) {
          if ((param_4 & 1) == 0) {
            uVar1 = 0x4c797cc3;
          }
          else {
            uVar1 = 0x8c12441a;
          }
        }
      }
      if (uVar1 != 0x4c797cc3) break;
      param_1[1] = param_1[1] + -1;
      *(int **)(puVar3 + -8) = param_1;
      uVar1 = 0x8c12441a;
      puVar3 = puVar3 + -8;
    }
  } while (uVar1 != 0x533b19c1);
  return uStack_1c;
}


