// FUN_0c23e5b8 @ 0xc23e5b8  (thumb)

void FUN_0c23e5b8(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int *piVar3;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar4;
  int unaff_r10;
  
  (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x24));
  if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
    FUN_0c261394();
    FUN_0c23f820();
  }
  if (unaff_r10 != 0) {
    iVar4 = *(int *)(unaff_r5 + 0x668);
    if ((*(int *)(unaff_r5 + 0x80) == 0) || (*(int *)(*(int *)(unaff_r5 + 0x80) + 0x78) != iVar4)) {
      if (iVar4 != 0) {
        piVar3 = (int *)(iVar4 + -4);
        do {
          piVar3 = piVar3 + 1;
          piVar1 = (int *)*piVar3;
          while (piVar1 != (int *)0x0) {
            iVar2 = *piVar1;
            FUN_0c23c658(piVar1);
            piVar1 = (int *)iVar2;
          }
        } while ((int *)(iVar4 + 0xf8) != piVar3);
        (*pcRam200c9aec)(iVar4);
      }
      *(undefined4 *)(unaff_r5 + 0x668) = 0;
    }
  }
  FUN_0c25fcd8();
  return;
}


