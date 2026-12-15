// FUN_0c5a28c0 @ 0xc5a28c0  (thumb)

void FUN_0c5a28c0(void)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  piVar4 = piRam20104d58;
  piVar3 = piRam20104220;
  if (piRam20104d58 != (int *)0x20104d5c) {
    do {
      if (((undefined4 *)piVar4[4] != (undefined4 *)0x0) &&
         (pcVar2 = (code *)**(undefined4 **)piVar4[4], pcVar2 != (code *)&UNK_0c556469)) {
        (*pcVar2)();
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar4[2];
          bVar5 = piVar4 == (int *)*piVar3;
          piVar4 = piVar3;
          if (bVar5) break;
          piVar4 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar4);
      }
      else {
        do {
          piVar4 = piVar3;
          piVar3 = (int *)*piVar4;
        } while (piVar3 != (int *)0x0);
      }
      piVar3 = piRam20104220;
    } while (piVar4 != (int *)0x20104d5c);
  }
  do {
    while( true ) {
      if (piVar3 == (int *)0x20104224) {
        uStack_4 = 0x2cc36fe8;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apuStack_24[0] = &uStack_4;
          FUN_0c9fbb04(6,0,0x2cc36ff0,apuStack_24);
        }
        return;
      }
      if ((int *)piVar3[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[4] + 4))();
      }
      piVar4 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
    do {
      piVar4 = (int *)piVar3[2];
      bVar5 = piVar3 == (int *)*piVar4;
      piVar3 = piVar4;
      if (bVar5) break;
      piVar3 = (int *)piVar4[2];
    } while (piVar4 != (int *)*piVar3);
  } while( true );
}


