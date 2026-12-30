// FUN_0c760448 @ 0xc760448  (thumb)

void FUN_0c760448(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  ushort in_r12;
  uint uVar3;
  
  uVar3 = (uint)in_r12;
  if (*(int *)(unaff_r9 + 0x20) == 0) {
LAB_0c760530:
    *(ushort *)(unaff_r9 + 0x4a) = in_r12;
    *(ushort *)(unaff_r4 + 6) = in_r12;
    cVar1 = *(char *)(unaff_r5 + 9);
  }
  else {
    do {
      while( true ) {
        in_r12 = (ushort)uVar3;
        iVar2 = *(int *)(unaff_r9 + 0x20);
        while (*(ushort *)(iVar2 + 6) != uVar3) {
          iVar2 = *(int *)(iVar2 + -4);
          if (iVar2 == 0) goto LAB_0c760530;
        }
        if (uVar3 != 0xffff) break;
        if (param_3 == 1) goto LAB_0c76047a;
        uVar3 = 1;
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while (param_3 != uVar3);
LAB_0c76047a:
    *(undefined2 *)(unaff_r4 + 6) = 0;
    cVar1 = *(char *)(unaff_r5 + 9);
  }
  if (cVar1 == '\x03') {
    FUN_0c75f874();
    unaff_r8 = (int *)*unaff_r6;
  }
  iVar2 = *(int *)(*unaff_r8 + 0x28);
  if (iVar2 != 0) {
    do {
      if (*(short *)(iVar2 + 6) == *(short *)(unaff_r4 + 6)) {
        return;
      }
      iVar2 = *(int *)(iVar2 + -4);
    } while (iVar2 != 0);
  }
  FUN_0c7601c8();
  return;
}


