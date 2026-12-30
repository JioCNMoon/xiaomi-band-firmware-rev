// FUN_0c619ef8 @ 0xc619ef8  (thumb)

void FUN_0c619ef8(undefined4 param_1,uint param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int unaff_r5;
  undefined1 *unaff_r6;
  int in_r12;
  
  *unaff_r6 = param_3;
  *(short *)(unaff_r6 + 10) = (short)param_2;
  unaff_r6[8] = *(undefined1 *)
                 (**(int **)(*(int *)(unaff_r5 + 8) + 0x44) +
                  (in_r12 + *(int *)(unaff_r5 + 0x28)) * 0x18 + 10);
  if (param_4 == 0) {
    piVar2 = *(int **)(unaff_r5 + 0xc);
    bVar1 = *(byte *)(piVar2 + 3);
    while (param_2 < bVar1) {
      piVar2 = (int *)*piVar2;
      bVar1 = *(byte *)(piVar2 + 3);
    }
    *(undefined1 *)((int)piVar2 + 0xd) = 1;
    *(undefined1 *)(unaff_r5 + 0x36) = 1;
  }
  return;
}


