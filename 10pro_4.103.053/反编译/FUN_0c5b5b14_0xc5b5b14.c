// FUN_0c5b5b14 @ 0xc5b5b14  (thumb)

void FUN_0c5b5b14(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_28 = *(int *)(param_1 + 0x14);
  if (uStack_28 == 0) {
    FUN_0ca4ef40(4,0,0x2cc38340,0x2cc38010);
  }
  else {
    piVar1 = (int *)FUN_0c5a2048();
    if (*piVar1 == 2) {
      uVar5 = *(uint *)(param_1 + 0x14);
      if (uVar5 != 0) {
        uVar5 = *(uint *)(param_1 + 0x10) / uVar5 & 0xff;
      }
      uStack_28 = uVar5;
      FUN_0ca4ef40(6,0,0x2cc3837c,0x2cc38010);
      if ((*(int *)(param_1 + 4) == -1) || (*(int *)(param_1 + 4) <= (int)uVar5)) {
        if (*(int *)(param_1 + 8) == -1) {
          uStack_28 = 0;
        }
        else {
          uStack_28 = (uint)(*(int *)(param_1 + 8) < (int)uVar5) << 1;
        }
      }
      else {
        uStack_28 = 1;
      }
      if (*(int *)(param_1 + 0xc) == uStack_28) {
        uStack_28 = *(int *)(param_1 + 0x18) + 1;
        *(uint *)(param_1 + 0x18) = uStack_28;
        if (uStack_28 < 10) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc383ac,0x2cc38010);
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        FUN_0ca61a5c(2,&uStack_20);
        *(int *)(param_1 + 0x20) = uStack_20 + 300;
        FUN_0c5b5944(param_1,*(undefined4 *)(param_1 + 0xc),3,0);
        func_0x0c596e18(auStack_30,0,0x20);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar4 = *(int *)(param_1 + 0xc);
          if (iVar4 == 2) {
            uVar3 = *(undefined1 *)(param_1 + 8);
            auStack_30[0] = 3;
          }
          else {
            if (iVar4 != 1) {
              FUN_0ca4ef40(3,0,0x2cc38328,0x2cc38010,iVar4);
              goto LAB_0c5b5aae;
            }
            uVar3 = *(undefined1 *)(param_1 + 4);
            auStack_30[0] = 4;
          }
          uStack_20 = CONCAT31(uStack_20._1_3_,uVar3);
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          FUN_0ca61a5c(1,&uStack_40);
          uVar2 = uStack_3c;
          uVar5 = uStack_40;
          if (uStack_3c == 0 && (599 < uStack_40) <= uStack_3c) {
            uVar5 = 600;
            uVar2 = 0;
          }
          uStack_28 = uVar5 - 600;
          iStack_24 = (uVar2 - 1) + (uint)(599 < uVar5);
          if (*(uint *)(param_1 + 0x14) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = (undefined1)(*(uint *)(param_1 + 0x10) / *(uint *)(param_1 + 0x14));
          }
          uStack_20._0_2_ = CONCAT11(uVar3,(undefined1)uStack_20);
          (**(code **)(param_1 + 0x28))(auStack_30,*(undefined4 *)(param_1 + 0x2c));
        }
LAB_0c5b5aae:
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0c5b4824(*(undefined4 *)(param_1 + 0x34),0x2cd80e48,4);
          if (*(int *)(param_1 + 0x1c) == 0) {
            FUN_0ca4ef40(3,0,0x2cc3815c,0x2cc38010);
          }
          else {
            FUN_0c5613e4();
          }
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          return;
        }
        return;
      }
      iStack_24 = *(int *)(param_1 + 0xc);
      FUN_0ca4ef40(6,0,0x2cc38394,0x2cc38010);
    }
    else {
      piVar1 = (int *)FUN_0c5a2048();
      uStack_28 = *piVar1;
      FUN_0ca4ef40(4,0,0x2cc38360,0x2cc38010);
    }
  }
  FUN_0c5b5944(param_1,*(undefined4 *)(param_1 + 0xc),5,0);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x34),0x2cd80e48,4);
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc3815c,0x2cc38010);
    }
    else {
      FUN_0c5613e4();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


