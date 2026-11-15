// LE_Set_Extended_Advertising_Parameters @ 0xc39e4ec  (FUN_0c3a2658)

void LE_Set_Extended_Advertising_Parameters
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_2 == 0x2cd464bc) {
    if (*(char *)(param_4 + 8) == '\0') {
      piVar3 = piRam2010b2ec;
      piVar2 = piRam2010a1e8;
      if (piRam2010b2ec != (int *)0x2010b2f0) {
        do {
          if (((undefined4 *)piVar3[4] != (undefined4 *)0x0) &&
             (pcVar1 = (code *)**(undefined4 **)piVar3[4], pcVar1 != (code *)&UNK_0c426bc5)) {
            (*pcVar1)();
          }
          piVar2 = (int *)piVar3[1];
          if ((int *)piVar3[1] == (int *)0x0) {
            do {
              piVar2 = (int *)piVar3[2];
              bVar4 = piVar3 == (int *)*piVar2;
              piVar3 = piVar2;
              if (bVar4) break;
              piVar3 = (int *)piVar2[2];
            } while (piVar2 != (int *)*piVar3);
          }
          else {
            do {
              piVar3 = piVar2;
              piVar2 = (int *)*piVar3;
            } while (piVar2 != (int *)0x0);
          }
          piVar2 = piRam2010a1e8;
        } while (piVar3 != (int *)0x2010b2f0);
      }
      do {
        while( true ) {
          if (piVar2 == (int *)0x2010a1ec) {
            func_0x0c370284();
            func_0x0c130d20(6,0x2cb782e8,0x2cb78160);
            return;
          }
          if ((int *)piVar2[4] != (int *)0x0) {
            (**(code **)(*(int *)piVar2[4] + 4))();
          }
          piVar3 = (int *)piVar2[1];
          if ((int *)piVar2[1] == (int *)0x0) break;
          do {
            piVar2 = piVar3;
            piVar3 = (int *)*piVar2;
          } while ((int *)*piVar2 != (int *)0x0);
        }
        do {
          piVar3 = (int *)piVar2[2];
          bVar4 = piVar2 == (int *)*piVar3;
          piVar2 = piVar3;
          if (bVar4) break;
          piVar2 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar2);
      } while( true );
    }
  }
  else if (param_2 == 0x2cd11344) {
    func_0x0c36f4d8();
    return;
  }
  return;
}


