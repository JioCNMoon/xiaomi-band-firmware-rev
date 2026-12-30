// FUN_0c444464 @ 0xc444464  (thumb)

void FUN_0c444464(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  
  FUN_0c4443e8();
  puVar1 = (undefined4 *)FUN_0c442d50();
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1 + 0x90;
    do {
      iVar2 = func_0x0c4c86e0(*puVar1,0);
      if (iVar2 != 0) {
        switch(*(undefined1 *)(puVar1 + 5)) {
        case 0:
          cVar4 = '\x01';
          if (*(char *)(puVar1 + 6) != '\0') {
code_r0x0c44454e:
            iVar3 = func_0x0c4c8938(iVar2,cVar4);
            if ((iVar3 == 0) && (iVar3 = FUN_0c44fd3c(), iVar3 != 0)) {
              uVar6 = puVar1[10];
              iVar3 = FUN_0c9b2f3c();
              if (iVar3 == 2) {
                FUN_0c403c78(uVar6,2000);
              }
              else {
                FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
              }
              if ((code *)puVar1[0xf] != (code *)0x0) {
                (*(code *)puVar1[0xf])(iVar2,1);
              }
            }
code_r0x0c444554:
            iVar3 = FUN_0c445708();
            if (iVar3 == 0) {
              func_0x0c4c8cb8(iVar2,0x277af7,0);
            }
            else {
              func_0x0c4c8cb8(iVar2,0x222222,0);
            }
            func_0x0c4c8518(iVar2,0);
            func_0x0c4c9288(iVar2,1);
            goto LAB_0c4444ca;
          }
code_r0x0c444532:
          iVar3 = func_0x0c4c8938(iVar2,1);
          if ((iVar3 != 0) && (iVar3 = FUN_0c44fd3c(), iVar3 != 0)) {
            uVar6 = puVar1[0xb];
            iVar3 = FUN_0c9b2f3c();
            if (iVar3 == 2) {
              FUN_0c403c78(uVar6,2000);
            }
            else {
              FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
            }
          }
          if ((code *)puVar1[0xf] != (code *)0x0) {
            (*(code *)puVar1[0xf])(iVar2,0);
          }
          break;
        case 2:
          cVar4 = *(char *)(puVar1 + 6);
          if (cVar4 == '\x01') goto code_r0x0c44454e;
          if (cVar4 == '\0') goto code_r0x0c444532;
          break;
        case 7:
          if (*(char *)(puVar1 + 6) == '\x01') goto code_r0x0c444554;
          iVar3 = func_0x0c4c8938(iVar2,1);
          if (iVar3 == 0) break;
          uVar6 = puVar1[0xb];
          iVar3 = FUN_0c4961c8();
          if (iVar3 == 0) {
code_r0x0c444500:
            iVar3 = FUN_0c9b30f4();
            if ((iVar3 != 0) || (iVar3 = FUN_0c44fd3c(), iVar3 == 0)) break;
          }
          else {
            FUN_0c4961c8();
            iVar3 = FUN_0c9aead0();
            if ((iVar3 != 0) || (iVar3 = FUN_0c44fd3c(), iVar3 == 0)) goto code_r0x0c444500;
          }
          iVar3 = FUN_0c9b2f3c();
          if (iVar3 == 2) {
            FUN_0c403c78(uVar6,2000);
          }
          else {
            FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
          }
          break;
        case 8:
          if (*(char *)(puVar1 + 6) == '\x01') goto code_r0x0c444554;
        }
        uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
        func_0x0c4c8cb8(iVar2,uStack_28,0);
        func_0x0c4c9288(iVar2,0);
        func_0x0c4c8518(iVar2,1);
      }
LAB_0c4444ca:
      puVar1 = puVar1 + 0x10;
    } while (puVar1 != puVar5);
  }
  return;
}


