// FUN_0c536028 @ 0xc536028  (thumb)

void FUN_0c536028(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined *puStack_48;
  undefined *puStack_3c;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined *puStack_1c;
  undefined *puStack_10;
  
  iVar1 = func_0x0c4c8928();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x58);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 10) {
      iVar1 = *(int *)(iVar1 + 0x5c);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 10) {
        if (((iRam20119aa0 != 0) && (iVar1 = FUN_0c9a131c(), iVar1 != 0)) &&
           (*(int *)(iVar1 + 0x24) != 0)) {
          iVar3 = *(int *)(iVar1 + 0x24) + 8;
          FUN_0c9d5c30(iVar3);
          uVar5 = uRam20119a2c;
          iVar1 = iRam20119a28;
          uStack_68 = 0x201199a4;
          uStack_60 = 0x201199e4;
          iStack_64 = iVar3;
          iVar2 = FUN_0c131664(0);
          FUN_0c9e44d8(4,&uStack_68,iVar1,uVar5,iVar2 - iRam20119a28,&uStack_68,3);
          uVar5 = uRam20119a2c;
          iVar1 = iRam20119a28;
          lVar4 = FUN_0c131664(0);
          uVar7 = 0x201199e4;
          uVar6 = 0x201199a4;
          lVar4 = lVar4 - CONCAT44(uRam20119a2c,iRam20119a28);
          iVar2 = iVar3;
          FUN_0c130d20(6,0x2cbcc70c,0x2cbcb09c,0x2cd2f354,iVar1,uVar5,lVar4,0x201199a4,iVar3,
                       0x201199e4);
          FUN_0c9a0c8c(iRam20119aa0);
          if (cRam20119aac == '\0') {
            FUN_0c12a8bc(0x20119ab0,0x40,0x2cb417c4,iVar3);
            FUN_0c5336c0(0);
            func_0x0c4c8980(auStack_30,0,0x2c);
            uStack_2c = CONCAT22(0x10,(undefined2)uStack_2c);
            puStack_1c = &UNK_0ca461f1;
            puStack_10 = &UNK_0ca4621d;
            (*pcRam200eb6f4)(auStack_30);
          }
          else {
            FUN_0c130d20(6,0x2cbcc778,0x2cbcc768,0x2cd2f354,iVar1,uVar5,lVar4,uVar6,iVar2,uVar7);
            if (cRam201121b4 == '\0') {
              FUN_0c130d20(6,0x2cbcc7a0,0x2cbcc768,0x2cd2f354,iVar1,uVar5,lVar4,uVar6,iVar2,uVar7);
              FUN_0c9b6fb4();
            }
            else {
              FUN_0c130d20(6,0x2cbcc78c,0x2cbcc768,0x2cd2f354,iVar1,uVar5,lVar4,uVar6,iVar2,uVar7);
              uRam20119af0 = 1;
              cRam201121b4 = '\0';
              func_0x0c4c8980(auStack_5c,0,0x2c);
              puStack_48 = &UNK_0ca461f1;
              puStack_3c = &UNK_0ca4621d;
              uStack_58 = 0x16000b;
              (*pcRam200eb6e4)(auStack_5c);
              func_0x0c4c8980(auStack_30,0,0x2c);
              uStack_2c = 0x20001;
              (*pcRam200eb6e0)(auStack_30);
            }
          }
          FUN_0c52ef18(0x20119ab0,1);
          return;
        }
        if (cRam20119aac == '\0') {
          func_0x0c4c8980(auStack_30,0,0x2c);
          uStack_2c = 0x20001;
          (*pcRam200eb6e0)(auStack_30);
        }
      }
    }
  }
  return;
}


