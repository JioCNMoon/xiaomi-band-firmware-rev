// FUN_0c9ab79c @ 0xc9ab79c  (thumb)

void FUN_0c9ab79c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_moveto(0,0,0,param_3,in_cr0,in_cr3);
  coprocessor_moveto(0,0,0,param_3,in_cr4,in_cr3);
  *param_4 = unaff_r5;
  param_4[1] = unaff_r4 >> 0x12;
  piVar1 = (int *)(int)(short)(ushort)(unaff_r4 >> 0x12);
  software_bkpt(200);
  param_4[2] = param_3;
  param_4[3] = unaff_r4;
  param_4[4] = unaff_r5;
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2ccac370,0x2ccabec8,0x2cdbb334);
  }
  else {
    if (4 < *(byte *)(piVar1 + 10)) {
      piVar4 = piVar1;
      if (*(byte *)(piVar1 + 10) == 0x11) {
        do {
          piVar5 = piVar1;
          if ((code *)piVar4[0xd] != (code *)0x0) {
            (*(code *)piVar4[0xd])(piVar1,6,0);
            FUN_0c9e1fcc(4,*(undefined2 *)((int)piVar1 + 0x16),(short)piVar1[5]);
            goto LAB_0c9ab852;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        FUN_0c9e1fcc(4,*(undefined2 *)((int)piVar1 + 0x16),(short)piVar1[5]);
LAB_0c9ab852:
        do {
          if ((code *)piVar5[0x17] != (code *)0x0) {
            (*(code *)piVar5[0x17])(piVar1);
            break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        *(undefined1 *)(piVar1 + 10) = 0x12;
      }
      FUN_0c9aa888(piVar1);
      FUN_0c130d20(6,0x2ccac3b4,0x2ccabec8,0x2cdbb3b8,*(undefined2 *)((int)piVar1 + 0x16),
                   (short)piVar1[5],(char)piVar1[10]);
      if (*(byte *)(piVar1 + 10) - 8 < 2) {
        FUN_0c9aab80(piVar1);
      }
    }
    iVar2 = piVar1[0x10];
    iVar3 = piVar1[0x11];
    *(int *)(iVar2 + 0x44) = iVar3;
    piVar4 = piVar1;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x40) = iVar2;
    }
    do {
      if ((code *)piVar4[0xd] != (code *)0x0) {
        (*(code *)piVar4[0xd])(piVar1,2,0);
        return;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}


