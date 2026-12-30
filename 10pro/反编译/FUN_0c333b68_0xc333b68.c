// FUN_0c333b68 @ 0xc333b68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c333b68(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  FUN_0c130d20(6,0x2cb62fa8,0x2cb62860);
  pbVar9 = (byte *)0x2cd05e84;
  do {
    uVar1 = (*pcRam20105840)();
    pbVar10 = pbVar9 + 1;
    if (uVar1 != *pbVar9) goto LAB_0c333c28;
    (*pcRam2010584c)(~uVar1 & 0xff);
    pbVar9 = pbVar10;
  } while (pbVar10 != (byte *)0x2cd05e88);
  iVar2 = (*pcRam20105840)();
  if (iVar2 == 0x5a) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62fc4);
    (*pcRam2010584c)(param_1);
    iVar2 = (*pcRam20105840)();
    if (iVar2 == 0x69) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,_FUN_0c333dd0);
      iVar2 = (*pcRam20105840)();
      if (iVar2 == 0x69) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62fe8);
        (*pcRam2010584c)(0x5a);
        (*pcRam2010584c)(0);
        iVar2 = (*pcRam20105840)();
        if (iVar2 == 0x69) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62ff8);
          (*pcRam2010584c)(0x5a);
          iVar2 = (*pcRam20105840)();
          if (iVar2 == 0x69) {
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63018);
            (*pcRam2010584c)(0x5a);
            FUN_0c135d0c(_FUN_0c333de4);
            (*pcRam2010586c)(0xe1000);
            FUN_0c135d0c(_FUN_0c333de4);
            uVar11 = _FUN_0c333de4;
            iVar2 = 0x14;
            do {
              (*pcRam2010584c)(0xc0);
              iVar3 = (*pcRam20105840)();
              if (iVar3 == 0xc0) {
                FUN_0c130d20(3,0x2cb6302c,0x2cb62860);
                break;
              }
              FUN_0c135d0c(uVar11);
              FUN_0c130d20(3,0x2cb63050,0x2cb62860,iVar3);
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            (*pcRam2010584c)(0x5a);
            iVar2 = (*pcRam20105840)();
            if (iVar2 == 0x5a) {
              FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb6307c);
              iVar2 = (*pcRam20105840)();
              if (iVar2 == 0x69) {
                FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63098);
                (*pcRam2010584c)(0x5a);
                uVar4 = (*pcRam20105858)();
                uVar5 = (*pcRam20105858)();
                uVar6 = (*pcRam20105858)();
                uVar11 = uVar5;
                uVar12 = uVar6;
                FUN_0c130d20(6,0x2cb630b4,0x2cb62860,uVar4,uVar5,uVar6);
                iVar2 = (*pcRam20105860)();
                if (iVar2 == 0) {
                  FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc,uVar11,uVar12);
                  uVar7 = (*pcRam20105860)();
                  uVar8 = (*pcRam20105860)();
                  uVar11 = uVar8;
                  FUN_0c130d20(6,0x2cb630ec,0x2cb62860,uVar7,uVar8);
                  iVar2 = (*pcRam20105840)();
                  if (iVar2 == 0x5a) {
                    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc,uVar11);
                    (*pcRam2010584c)(0x5a);
                    *(undefined4 *)(param_2 + 0x55) = uVar7;
                    *(undefined4 *)(param_2 + 0x59) = uVar8;
                    *(short *)(param_2 + 0x4d) = (short)uVar4;
                    *(short *)(param_2 + 0x4f) = (short)uVar5;
                    *(short *)(param_2 + 0x51) = (short)uVar6;
                    return 1;
                  }
                }
                FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc,uVar11,uVar12);
              }
              else {
                FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63098);
              }
            }
            else {
              FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb6307c);
            }
          }
          else {
            FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63018);
          }
        }
        else {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62ff8);
        }
      }
      else {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62fe8);
      }
    }
    else {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,_FUN_0c333dd0);
    }
  }
  else {
LAB_0c333c28:
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62fc4);
  }
  return 0;
}


