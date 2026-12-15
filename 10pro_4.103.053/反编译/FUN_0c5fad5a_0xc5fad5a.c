// FUN_0c5fad5a @ 0xc5fad5a  (thumb)

int * FUN_0c5fad5a(void)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 in_r3;
  undefined1 *puVar5;
  undefined1 auStack_30 [6];
  undefined1 auStack_2a [6];
  
  puVar5 = &stack0xffffffcf;
  auStack_2a[0] = in_r3;
  do {
    while( true ) {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      piVar3 = (int *)FUN_0c8ee5dc(8,uVar1,&UNK_0c5faf85,0);
      if (piVar3 != (int *)0x0) break;
      piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc456e4,0x2cc454b0,0x2cdc49d8,uVar1);
      if (puVar5 == auStack_2a) {
        return piVar3;
      }
    }
    piVar2 = (int *)func_0x0c5971d0(0x200d7dc8);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc45704,0x2cc454b0,0x2cdc49d8);
      if (piVar3 == (int *)0x0) {
        return (int *)0xffffffea;
      }
      piVar2 = (int *)piVar3[5];
      if (*(char *)((int)piVar2 + 0x11d) == '\0') {
        piVar4 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar4;
        *piVar4 = *piVar3;
        FUN_0ca57f88();
        if ((int *)piVar2[0x49] == piVar2 + 0x49) {
          piVar3 = (int *)piVar2[1];
          *(int **)(*piVar2 + 4) = piVar3;
          *piVar3 = *piVar2;
          *piVar2 = 0;
          piVar2[1] = 0;
          FUN_0c8eed90(piVar2 + 2,piVar2[0x48]);
        }
      }
      else {
        *(undefined1 *)(piVar3 + 4) = 1;
      }
      return (int *)0x0;
    }
    *piVar2 = (int)piVar3;
  } while (puVar5 != auStack_2a);
  return piVar2;
}


