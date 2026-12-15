// FUN_0c5a28ac @ 0xc5a28ac  (thumb)

void FUN_0c5a28ac(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (param_2 == 0x2ce0a7e0) {
    if (*(char *)(param_4 + 8) == '\0') {
      piVar5 = piRam20104d58;
      piVar4 = piRam20104220;
      if (piRam20104d58 != (int *)0x20104d5c) {
        do {
          if (((undefined4 *)piVar5[4] != (undefined4 *)0x0) &&
             (pcVar3 = (code *)**(undefined4 **)piVar5[4], pcVar3 != (code *)&UNK_0c556469)) {
            (*pcVar3)();
          }
          piVar4 = (int *)piVar5[1];
          if ((int *)piVar5[1] == (int *)0x0) {
            do {
              piVar4 = (int *)piVar5[2];
              bVar6 = piVar5 == (int *)*piVar4;
              piVar5 = piVar4;
              if (bVar6) break;
              piVar5 = (int *)piVar4[2];
            } while (piVar4 != (int *)*piVar5);
          }
          else {
            do {
              piVar5 = piVar4;
              piVar4 = (int *)*piVar5;
            } while (piVar4 != (int *)0x0);
          }
          piVar4 = piRam20104220;
        } while (piVar5 != (int *)0x20104d5c);
      }
      do {
        while( true ) {
          if (piVar4 == (int *)0x20104224) {
            uStack_4 = 0x2cc36fe8;
            iVar1 = FUN_0ca4efc4();
            if (iVar1 != 0) {
              apuStack_24[0] = &uStack_4;
              FUN_0c9fbb04(6,0,0x2cc36ff0,apuStack_24);
            }
            return;
          }
          if ((int *)piVar4[4] != (int *)0x0) {
            (**(code **)(*(int *)piVar4[4] + 4))();
          }
          piVar5 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) break;
          do {
            piVar4 = piVar5;
            piVar5 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
        do {
          piVar5 = (int *)piVar4[2];
          bVar6 = piVar4 == (int *)*piVar5;
          piVar4 = piVar5;
          if (bVar6) break;
          piVar4 = (int *)piVar5[2];
        } while (piVar5 != (int *)*piVar4);
      } while( true );
    }
  }
  else if (param_2 == 0x2cdbc2ec) {
    iVar1 = FUN_0c54c948(0x2cbcfa74,0xffff);
    if (iVar1 != 0xffff) {
      iRam20104338 = iVar1;
      return;
    }
    FUN_0ca40254();
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar2);
    FUN_0ca4ef40(3,0,0x2cc2fe4c,0x2cc2ef2c);
    return;
  }
  return;
}


