// FUN_0c333bba @ 0xc333bba  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c333bba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c130d20(1,param_2,param_3,0x2cb62fc4);
  (**(code **)(unaff_r4 + 0x10))();
  iVar3 = (**(code **)(unaff_r4 + 4))();
  if (iVar3 == 0x69) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,_FUN_0c333dd0);
    iVar3 = (**(code **)(unaff_r4 + 4))();
    if (iVar3 == 0x69) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62fe8);
      (**(code **)(unaff_r4 + 0x10))();
      (**(code **)(unaff_r4 + 0x10))(0);
      iVar3 = (**(code **)(unaff_r4 + 4))();
      if (iVar3 == 0x69) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62ff8);
        (**(code **)(unaff_r4 + 0x10))();
        iVar3 = (**(code **)(unaff_r4 + 4))();
        if (iVar3 == 0x69) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63018);
          (**(code **)(unaff_r4 + 0x10))();
          FUN_0c135d0c(_FUN_0c333de4);
          (**(code **)(unaff_r4 + 0x30))(0xe1000);
          FUN_0c135d0c(_FUN_0c333de4);
          uVar5 = _FUN_0c333de4;
          iVar3 = 0x14;
          do {
            (**(code **)(unaff_r4 + 0x10))(0xc0);
            iVar4 = (**(code **)(unaff_r4 + 4))();
            if (iVar4 == 0xc0) {
              FUN_0c130d20(3,0x2cb6302c,0x2cb62860);
              break;
            }
            FUN_0c135d0c(uVar5);
            FUN_0c130d20(3,0x2cb63050,0x2cb62860,iVar4);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          (**(code **)(unaff_r4 + 0x10))(0x5a);
          iVar3 = (**(code **)(unaff_r4 + 4))();
          if (iVar3 == 0x5a) {
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb6307c);
            iVar3 = (**(code **)(unaff_r4 + 4))();
            if (iVar3 == 0x69) {
              FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63098);
              (**(code **)(unaff_r4 + 0x10))(0x5a);
              uVar5 = (**(code **)(unaff_r4 + 0x1c))();
              uVar1 = (**(code **)(unaff_r4 + 0x1c))();
              uVar2 = (**(code **)(unaff_r4 + 0x1c))();
              FUN_0c130d20(6,0x2cb630b4,0x2cb62860,uVar5);
              iVar3 = (**(code **)(unaff_r4 + 0x24))();
              if (iVar3 == 0) {
                FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
                uVar6 = (**(code **)(unaff_r4 + 0x24))();
                uVar7 = (**(code **)(unaff_r4 + 0x24))();
                *(undefined4 *)(unaff_r7 + 4) = uVar6;
                FUN_0c130d20(6,0x2cb630ec,0x2cb62860,uVar6);
                iVar3 = (**(code **)(unaff_r4 + 4))();
                if (iVar3 == 0x5a) {
                  FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
                  (**(code **)(unaff_r4 + 0x10))(0x5a);
                  *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
                  *(undefined4 *)(unaff_r5 + 0x10) = uVar7;
                  *(short *)(unaff_r5 + 4) = (short)uVar5;
                  *(undefined2 *)(unaff_r5 + 6) = uVar1;
                  *(undefined2 *)(unaff_r5 + 8) = uVar2;
                  return 1;
                }
              }
              FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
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
  return 0;
}


