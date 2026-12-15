// FUN_0c5a16d4 @ 0xc5a16d4  (thumb)

void FUN_0c5a16d4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  (**(code **)(*param_1 + 0x38))(param_1,param_1,0x2cc30c6c);
  FUN_0c2874e0(param_1[0x33]);
  param_1[0x33] = -1;
  FUN_0c280a18(param_1 + 0x34);
  FUN_0ca4ef40(6,0,0x2cc36cfc,0x2cc30c3c);
  piVar2 = (int *)param_1[4];
  do {
    while( true ) {
      if (piVar2 == param_1 + 5) {
        *(undefined1 *)(param_1 + 0x32) = 1;
        return;
      }
      piVar1 = (int *)piVar2[4];
      if (piVar1 == (int *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc36d18,0x2cc36d0c);
      }
      else if ((char)piVar1[3] == '\0') {
        param_1[0x1c] = (int)piVar1;
        if (*(code **)(*piVar1 + 8) != (code *)&UNK_0c54f409) {
          (**(code **)(*piVar1 + 8))();
        }
        FUN_0ca4ef40(6,0,0x2cc36d2c,0x2cc36d0c,piVar1[2],piVar1,(char)piVar1[3]);
        param_1[0x1c] = 0;
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while (piVar1 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar2[2];
      bVar3 = piVar2 == (int *)*piVar1;
      piVar2 = piVar1;
      if (bVar3) break;
      piVar2 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar2);
  } while( true );
}


