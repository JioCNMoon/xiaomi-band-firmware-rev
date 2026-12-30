// FUN_0c220324 @ 0xc220324  (thumb)

void FUN_0c220324(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0x30) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  if (in_r3 != -0x73) {
    *(undefined4 *)(unaff_r4 + -8) = 0;
    iVar2 = *(int *)(*(int *)(unaff_r4 + -0x70) + 0x10);
    if (iVar2 == 0) {
      FUN_0c124180(0x2cb3ea14,0x500);
      FUN_0c124180(0x2cb3ea14,0x3eb,0);
      FUN_0c124180(0x2cb3ea14,0x3ed,0);
      FUN_0c124180(0x2cb3ea14,0x4f3,in_r3);
      (**(code **)(unaff_r4 + -0xc))();
      if (*(int *)(unaff_r4 + 0x24) != -1) {
        if (((unaff_r6 & 0x10) != 0) && ((*(uint *)(unaff_r4 + -0x18) & 0x1c00) == 0x1400)) {
          *(uint *)(unaff_r4 + -0x18) = *(uint *)(unaff_r4 + -0x18) & 0xffffefff | 0x800;
          uVar1 = *(undefined4 *)(unaff_r4 + -0x70);
          *(undefined4 *)(unaff_r7 + 0x40) = 0;
          *(undefined4 *)(unaff_r7 + 0x44) = 0;
          FUN_0c21c32c(uVar1);
          uVar5 = *(uint *)(unaff_r4 + -0x18);
          if (((int)(uVar5 << 0x1d) < 0) &&
             (*(uint *)(unaff_r4 + -0x18) = uVar5 & 0xfffffffb, (int)(uVar5 << 0x1c) < 0)) {
            *(int *)(*(int *)(unaff_r4 + -0x70) + 4) = *(int *)(*(int *)(unaff_r4 + -0x70) + 4) + -1
            ;
          }
          (**(code **)(unaff_r4 + -0xc))();
          if (*(int *)(unaff_r4 + 0x24) == -1) {
            return;
          }
        }
        if ((unaff_r6 & 0x1c) != 0) {
          FUN_0c21fed4();
          FUN_0c21fd88();
          if (*(int *)(unaff_r4 + 0x28) == unaff_r4 + 0x28) {
            FUN_0c21fe3c();
          }
        }
      }
    }
    else {
      *(int *)(*(int *)(unaff_r4 + -0x70) + 0x10) = iVar2 + -1;
      if ((in_r3 < 0) || (*(int *)(unaff_r4 + 0x28) == unaff_r4 + 0x28)) {
        FUN_0c21c32c(*(undefined4 *)(unaff_r4 + -0x70));
      }
      if (*(code **)(unaff_r5 + 0x20) != (code *)0x0) {
        (**(code **)(unaff_r5 + 0x20))();
      }
      if ((*(int *)(unaff_r4 + 0x24) != -1) && (*(int *)(unaff_r7 + 0x30) < 0)) {
        piVar4 = *(int **)(unaff_r4 + 0x28);
        if ((int *)(unaff_r4 + 0x28) != piVar4) {
          do {
            iVar2 = *piVar4;
            *(int *)piVar4[1] = iVar2;
            *(int *)(iVar2 + 4) = piVar4[1];
            piVar4[5] = -0x7d;
            *piVar4 = unaff_r4 + 0x30;
            puVar3 = *(undefined4 **)(unaff_r4 + 0x34);
            piVar4[1] = (int)puVar3;
            *puVar3 = piVar4;
            *(int **)(unaff_r4 + 0x34) = piVar4;
            piVar4 = *(int **)(unaff_r4 + 0x28);
          } while (piVar4 != (int *)(unaff_r4 + 0x28));
        }
        FUN_0c21fd88();
      }
    }
  }
  return;
}


