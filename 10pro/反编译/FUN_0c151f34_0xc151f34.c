// FUN_0c151f34 @ 0xc151f34  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c151f34(uint *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
                   undefined1 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  FUN_0c14bd84(&piStack_38);
  piVar5 = piStack_38;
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
  iVar7 = piVar5[2];
  if ((iRam200f7178 - 1U < (uint)(piVar5[3] - iVar7 >> 2)) &&
     (piVar5 = *(int **)(iVar7 + (iRam200f7178 - 1U) * 4), piVar5 != (int *)0x0)) {
    if (*(code **)(*piVar5 + 0x20) == (code *)&UNK_0c20e981) {
      *param_3 = uRam2cccaa60;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      uVar3 = uRam2cccaa7c;
      uVar2 = uRam2cccaa78;
      uVar1 = uRam2cccaa74;
      param_3[4] = uRam2cccaa70;
      param_3[5] = uVar1;
      param_3[6] = uVar2;
      param_3[7] = uVar3;
    }
    else {
      (**(code **)(*piVar5 + 0x20))(piVar5,0x2cccaa60,0x2cccaa80,param_3);
    }
    piVar5 = piStack_38;
    uStack_2c = 0x200f7144;
    puStack_28 = &UNK_0c20f601;
    uStack_24 = 0;
    if (iRam200f7144 != -1) {
      puStack_34 = &uStack_2c;
      ppuStack_30 = &puStack_34;
      FUN_0c15cbc0(0x200f7144,&ppuStack_30,&UNK_0c20f5dd);
    }
    iVar7 = piVar5[2];
    if ((iRam200f7148 - 1U < (uint)(piVar5[3] - iVar7 >> 2)) &&
       (piVar5 = *(int **)(iVar7 + (iRam200f7148 - 1U) * 4), piVar5 != (int *)0x0)) {
      if (*(code **)(*piVar5 + 0xc) == (code *)&UNK_0c20f0fd) {
        uVar4 = (undefined1)piVar5[2];
      }
      else {
        uVar4 = (**(code **)(*piVar5 + 0xc))(piVar5);
      }
      *param_4 = uVar4;
      if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c20f10d) {
        uVar4 = *(undefined1 *)((int)piVar5 + 9);
      }
      else {
        uVar4 = (**(code **)(*piVar5 + 0x10))(piVar5);
      }
      *param_5 = uVar4;
      if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c20fb35) {
        if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
          uVar8 = piVar5[4];
          iVar7 = piVar5[5];
          if (uVar8 < 0xb) {
            puVar6 = (undefined1 *)((int)param_1 + 1);
            *(char *)param_1 = (char)(uVar8 << 1);
          }
          else {
            if (0xffffffef < uVar8) goto LAB_0c1520c8;
            uVar9 = uVar8 + 0x10 & 0xfffffff0;
            puVar6 = (undefined1 *)FUN_0c689664(uVar9);
            *param_1 = uVar9 | 1;
            param_1[1] = uVar8;
            param_1[2] = (uint)puVar6;
          }
          func_0x0c4c7d80(puVar6,iVar7,uVar8 + 1);
        }
        else {
          uVar8 = piVar5[4];
          uVar9 = piVar5[5];
          *param_1 = piVar5[3];
          param_1[1] = uVar8;
          param_1[2] = uVar9;
        }
      }
      else {
        (**(code **)(*piVar5 + 0x14))(param_1,piVar5);
      }
      iVar7 = piStack_38[1];
      piStack_38[1] = iVar7 + -1;
      if (iVar7 == 0) {
        pcVar10 = *(code **)(*piStack_38 + 8);
        if (pcVar10 == (code *)&UNK_0c20e965) {
          (**(code **)(*piStack_38 + 4))();
          return param_1;
        }
        (*pcVar10)();
      }
      return param_1;
    }
  }
LAB_0c1520c8:
  heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


