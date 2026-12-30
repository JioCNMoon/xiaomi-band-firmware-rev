// FUN_0c536024 @ 0xc536024  (thumb)

void FUN_0c536024(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined *puStack_40;
  undefined *puStack_34;
  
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
          uStack_8c = 0x201199a4;
          uStack_84 = 0x201199e4;
          iStack_88 = iVar3;
          iVar2 = FUN_0c131664(0);
          FUN_0c9e44d8(4,&uStack_8c,iVar1,uVar5,iVar2 - iRam20119a28,&uStack_8c,3);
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
            func_0x0c4c8980(auStack_54,0,0x2c);
            uStack_50 = CONCAT22(0x10,(undefined2)uStack_50);
            puStack_40 = &UNK_0ca461f1;
            puStack_34 = &UNK_0ca4621d;
            (*pcRam200eb6f4)(auStack_54);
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
              func_0x0c4c8980(auStack_80,0,0x2c);
              puStack_6c = &UNK_0ca461f1;
              puStack_60 = &UNK_0ca4621d;
              uStack_7c = 0x16000b;
              (*pcRam200eb6e4)(auStack_80);
              func_0x0c4c8980(auStack_54,0,0x2c);
              uStack_50 = 0x20001;
              (*pcRam200eb6e0)(auStack_54);
            }
          }
          FUN_0c52ef18(0x20119ab0,1);
          return;
        }
        if (cRam20119aac == '\0') {
          func_0x0c4c8980(auStack_54,0,0x2c);
          uStack_50 = 0x20001;
          (*pcRam200eb6e0)(auStack_54);
        }
      }
    }
  }
  return;
}


