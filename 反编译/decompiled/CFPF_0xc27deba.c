/* CFPF @ 0xc27deba */

void CFPF(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(unaff_r6 + 8);
  if (unaff_r4 != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x1c);
    if (*(code **)(unaff_r4 + 0x18) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x18))();
    }
    if ((uVar1 & 0x400) == 0) {
      (**(code **)(iVar2 + 8))(iVar2);
    }
  }
  *(undefined4 *)(unaff_r6 + 0x68) = 0;
  if (*(int *)(unaff_r6 + 0x80) != 0) {
    (**(code **)(unaff_r5 + 8))();
    *(undefined4 *)(unaff_r6 + 0x80) = 0;
  }
  (**(code **)(unaff_r5 + 8))();
  return;
}

