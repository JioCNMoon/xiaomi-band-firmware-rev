//  @ 0xc28e74c  (thumb)

void FUN_0c28e74c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  
  uVar11 = 0;
  sVar1 = *(short *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 10);
  *(undefined4 *)(param_2 + 0x34) = 0;
  func_0x0c46f740(param_2);
  iVar10 = (int)(short)(sVar2 + -3);
  if (*(char *)(param_2 + 0x14) != '\0') {
    uVar9 = (uint)(*(int *)(param_2 + 0x24) << 0x18) >> 0x1c;
    uVar3 = func_0x0c3db8cc(param_1,uVar9);
    sVar2 = func_0x0c3db858(uVar9);
    iVar4 = func_0x0c3db894(uVar9);
    func_0x0c1baf58(uVar3,sVar2 * 0xaf >> 8,iVar4 * 0xaf00 >> 0x10);
    iVar4 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(param_2 + 0x24));
    if (iVar4 == 0) {
      uVar11 = 0x2c6c9129;
    }
    else {
      if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
        iVar4 = (**(code **)(iVar4 + 0x2c))(*(undefined4 *)(param_2 + 0x18));
        if (iVar4 != 0) {
          func_0x0c1baf42(uVar3,(int)(short)(*(short *)(param_2 + 8) + -2),
                          (int)(short)(*(short *)(param_2 + 10) + -3));
          func_0x0c1bbaba(uVar3,0x2000);
          if (uVar9 == 10) {
            func_0x0c1c1158(uVar3,&UNK_0c30acc5,7,param_2);
            uVar11 = 3;
            puVar7 = &UNK_0c30a8d1;
            iVar8 = 0;
          }
          else {
            puVar7 = &UNK_0c30ef95;
            iVar8 = param_2;
          }
          func_0x0c1c1158(uVar3,puVar7,uVar11,iVar8);
          uVar11 = func_0x0c1deba0(uVar3);
          func_0x0c1e17d8(uVar11,iVar4);
          func_0x0c1def2c(uVar11,0xf7);
          if (uVar9 == 8) {
            uVar11 = 0x2c6c4ebb;
          }
          else if (uVar9 == 9) {
            uVar11 = 0x2c6c4e8f;
          }
          else {
            if (uVar9 != 10) {
              return;
            }
            uVar11 = 0x2c6c4e61;
          }
          uVar3 = func_0x0c1deba0(param_1);
          func_0x0c1e17d8(uVar3,uVar11);
          func_0x0c1baf42(uVar3,(int)(short)(sVar1 + -4),iVar10);
          *(undefined4 *)(param_2 + 0x34) = uVar3;
          return;
        }
        goto LAB_0c28e7ca;
      }
      uVar11 = 0x2c6c4ee9;
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c7f,uVar11);
LAB_0c28e7ca:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d0b,0x2c748aca);
    return;
  }
  if (puRam200cea38 == (undefined4 *)0x0) {
    uVar11 = 0x2c6c4f07;
  }
  else {
    uVar11 = *puRam200cea38;
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar11 = 0x2c6c4f18;
    }
    else {
      puVar5 = (undefined4 *)
               FUN_0c28e4b8(uVar11,*(undefined4 *)
                                    (*(int *)(*(int *)(param_2 + 0x28) + 0x10) +
                                    *(int *)(param_2 + 0xc) * 4));
      if (puVar5 != (undefined4 *)0x0) {
        if (puVar5[0xd] == 0) {
          puVar6 = (undefined4 *)0x0;
LAB_0c28e8d4:
          uVar9 = *(byte *)(puVar5 + 0x10) & 4;
          if (((*(byte *)(puVar5 + 0x10) & 4) == 0) ||
             (uVar9 = FUN_0c28e4b8(uVar11,puVar5[0xe]), uVar9 != 0)) {
            *(undefined4 **)(param_2 + 0x2c) = puVar6;
            *(uint *)(param_2 + 0x30) = uVar9;
            func_0x0c46f704(*puVar5);
            uVar11 = func_0x0c1deba0(param_1);
            FUN_0c28a868(uVar11,param_2 + 0x38,*(undefined4 *)(param_2 + 0x2c));
            func_0x0c1baf42(uVar11,(int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            if (*(int *)(param_2 + 0x30) == 0) {
              return;
            }
            uVar11 = func_0x0c1deba0(param_1);
            FUN_0c28a868(uVar11,param_2 + 0x44,*(undefined4 *)(param_2 + 0x30));
            *(undefined4 *)(param_2 + 0x34) = uVar11;
            func_0x0c1bc880(param_1);
            func_0x0c1baf42(uVar11,(int)(short)(sVar1 + -3),iVar10);
            if (*(int *)(param_2 + 0x28) == 0) {
              return;
            }
            if (*(char *)(*(int *)(param_2 + 0x28) + 8) != '\x04') {
              return;
            }
            func_0x0c1bba44(uVar11,2);
            func_0x0c1bba44(uVar11,0x4000);
            func_0x0c1bbaba(uVar11,0x2000);
            func_0x0c1c1158(uVar11,&UNK_0c30acc5,7,param_2);
            func_0x0c1c1158(uVar11,&UNK_0c30a8d1,3,0);
            return;
          }
          uVar11 = 0x2c6c4f38;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c28e4b8(uVar11);
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c28e8d4;
          uVar11 = 0x2c6c4f2c;
        }
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49,uVar11);
        func_0x0c46f704(*puVar5);
        if (puVar6 != (undefined4 *)0x0) {
          func_0x0c46f704(*puVar6);
        }
        goto LAB_0c28e872;
      }
      uVar11 = 0x2c6c47d3;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49,uVar11);
LAB_0c28e872:
  func_0x0c06b0e8(3,0x2c6c4f45,0x2c6c4dc9,0x2c6c5d0b,uVar11);
  return;
}


