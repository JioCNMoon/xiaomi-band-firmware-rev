// FUN_0c151f2c @ 0xc151f2c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c151f2c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  undefined1 *unaff_r7;
  int *piStack_40;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  puVar5 = (uint *)FUN_0c12bcb8();
  func_0x0c14bd84(&piStack_40);
  piVar6 = piStack_40;
  uStack_34 = 0x200f7174;
  puStack_30 = &UNK_0c20f601;
  uStack_2c = 0;
  if (iRam200f7174 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    func_0x0c15cbc0(0x200f7174,&ppuStack_38,&UNK_0c20f5dd);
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
      (**(code **)(*piVar6 + 0x20))(piVar6,0x2cccaa60,0x2cccaa80,param_3);
    }
    piVar6 = piStack_40;
    uStack_34 = 0x200f7144;
    puStack_30 = &UNK_0c20f601;
    uStack_2c = 0;
    if (iRam200f7144 != -1) {
      puStack_3c = &uStack_34;
      ppuStack_38 = &puStack_3c;
      func_0x0c15cbc0(0x200f7144,&ppuStack_38,&UNK_0c20f5dd);
    }
    iVar8 = piVar6[2];
    if ((iRam200f7148 - 1U < (uint)(piVar6[3] - iVar8 >> 2)) &&
       (piVar6 = *(int **)(iVar8 + (iRam200f7148 - 1U) * 4), piVar6 != (int *)0x0)) {
      if (*(code **)(*piVar6 + 0xc) == (code *)&UNK_0c20f0fd) {
        uVar4 = (undefined1)piVar6[2];
      }
      else {
        uVar4 = (**(code **)(*piVar6 + 0xc))(piVar6);
      }
      *param_4 = uVar4;
      if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c20f10d) {
        uVar4 = *(undefined1 *)((int)piVar6 + 9);
      }
      else {
        uVar4 = (**(code **)(*piVar6 + 0x10))(piVar6);
      }
      *unaff_r7 = uVar4;
      if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c20fb35) {
        if ((int)((uint)*(byte *)(piVar6 + 3) << 0x1f) < 0) {
          uVar9 = piVar6[4];
          iVar8 = piVar6[5];
          if (uVar9 < 0xb) {
            puVar7 = (undefined1 *)((int)puVar5 + 1);
            *(char *)puVar5 = (char)(uVar9 << 1);
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c1520c8;
            uVar10 = uVar9 + 0x10 & 0xfffffff0;
            puVar7 = (undefined1 *)func_0x0c689664(uVar10);
            *puVar5 = uVar10 | 1;
            puVar5[1] = uVar9;
            puVar5[2] = (uint)puVar7;
          }
          func_0x0c4c7d80(puVar7,iVar8,uVar9 + 1);
        }
        else {
          uVar9 = piVar6[4];
          uVar10 = piVar6[5];
          *puVar5 = piVar6[3];
          puVar5[1] = uVar9;
          puVar5[2] = uVar10;
        }
      }
      else {
        (**(code **)(*piVar6 + 0x14))(puVar5,piVar6);
      }
      iVar8 = piStack_40[1];
      piStack_40[1] = iVar8 + -1;
      if (iVar8 == 0) {
        pcVar11 = *(code **)(*piStack_40 + 8);
        if (pcVar11 == (code *)&UNK_0c20e965) {
          (**(code **)(*piStack_40 + 4))();
          return puVar5;
        }
        (*pcVar11)();
      }
      return puVar5;
    }
  }
LAB_0c1520c8:
  FUN_0c12bcb8();
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


