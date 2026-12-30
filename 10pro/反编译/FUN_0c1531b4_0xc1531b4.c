// FUN_0c1531b4 @ 0xc1531b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1531b4(uint *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  FUN_0c14bd84(&piStack_38);
  piVar6 = piStack_38;
  piVar12 = (int *)0x200f7174;
  uStack_2c = 0x200f7174;
  puStack_28 = &UNK_0c20f601;
  uStack_24 = 0;
  if (iRam200f7174 != -1) {
    puStack_34 = &uStack_2c;
    ppuStack_30 = &puStack_34;
    FUN_0c15cbc0(0x200f7174,&ppuStack_30,&UNK_0c20f5dd);
  }
  uVar3 = uRam2cccaa6c;
  uVar2 = uRam2cccaa68;
  uVar1 = uRam2cccaa64;
  iVar8 = piVar6[2];
  if ((iRam200f7178 - 1U < (uint)(piVar6[3] - iVar8 >> 2)) &&
     (piVar6 = *(int **)(iVar8 + (iRam200f7178 - 1U) * 4), piVar6 != (int *)0x0)) {
    if (*(code **)(*piVar6 + 0x20) == (code *)&UNK_0c20e981) {
      *param_3 = uRam2cccaa60;
      param_3[1] = uVar1;
      param_3[3] = uVar3;
      uVar4 = uRam2cccaa78;
      uVar3 = uRam2cccaa74;
      uVar1 = uRam2cccaa70;
      param_3[2] = uVar2;
      param_3[4] = uVar1;
      param_3[5] = uVar3;
      *(undefined2 *)(param_3 + 6) = uVar4;
    }
    else {
      (**(code **)(*piVar6 + 0x20))(piVar6,0x2cccaa60,0x2cccaa7a,param_3);
    }
    piVar6 = piStack_38;
    piVar12 = (int *)0x200f7144;
    uStack_2c = 0x200f7144;
    puStack_28 = &UNK_0c20f601;
    uStack_24 = 0;
    if (iRam200f7144 != -1) {
      puStack_34 = &uStack_2c;
      ppuStack_30 = &puStack_34;
      FUN_0c15cbc0(0x200f7144,&ppuStack_30,&UNK_0c20f5dd);
    }
    iVar8 = piVar6[2];
    if ((iRam200f7148 - 1U < (uint)(piVar6[3] - iVar8 >> 2)) &&
       (piVar12 = *(int **)(iVar8 + (iRam200f7148 - 1U) * 4), piVar12 != (int *)0x0)) {
      if (*(code **)(*piVar12 + 0x10) == (code *)&UNK_0c20f10d) {
        uVar5 = *(undefined1 *)((int)piVar12 + 9);
      }
      else {
        uVar5 = (**(code **)(*piVar12 + 0x10))(piVar12);
      }
      *param_4 = uVar5;
      if (*(code **)(*piVar12 + 0x14) == (code *)&UNK_0c20fb35) {
        if ((int)((uint)*(byte *)(piVar12 + 3) << 0x1f) < 0) {
          uVar9 = piVar12[4];
          iVar8 = piVar12[5];
          if (uVar9 < 0xb) {
            puVar7 = (undefined1 *)((int)param_1 + 1);
            *(char *)param_1 = (char)(uVar9 << 1);
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c15332e;
            uVar10 = uVar9 + 0x10 & 0xfffffff0;
            puVar7 = (undefined1 *)FUN_0c689664(uVar10);
            *param_1 = uVar10 | 1;
            param_1[1] = uVar9;
            param_1[2] = (uint)puVar7;
          }
          func_0x0c4c7d80(puVar7,iVar8,uVar9 + 1);
        }
        else {
          uVar9 = piVar12[4];
          uVar10 = piVar12[5];
          *param_1 = piVar12[3];
          param_1[1] = uVar9;
          param_1[2] = uVar10;
        }
      }
      else {
        (**(code **)(*piVar12 + 0x14))(param_1,piVar12);
      }
      iVar8 = piStack_38[1];
      piStack_38[1] = iVar8 + -1;
      if (iVar8 == 0) {
        pcVar11 = *(code **)(*piStack_38 + 8);
        if (pcVar11 == (code *)&UNK_0c20e965) {
          (**(code **)(*piStack_38 + 4))();
          return param_1;
        }
        (*pcVar11)();
      }
      return param_1;
    }
  }
LAB_0c15332e:
  heapcheck();
  *(char *)((int)param_1 + 5) = (char)piVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


