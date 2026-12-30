// FUN_0c740be4 @ 0xc740be4  (thumb)

void FUN_0c740be4(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  byte in_lr;
  
  *(undefined1 *)(param_3 + 5) = param_4;
  *(char *)(param_3 + 4) = (char)*(undefined2 *)(unaff_r4 + 0x3e);
  *(char *)(param_3 + 7) = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x3c) >> 8);
  *(char *)(param_3 + 6) = (char)*(undefined2 *)(unaff_r4 + 0x3c);
  cVar1 = *(char *)(unaff_r4 + 0x7a);
  for (iVar3 = **(int **)*unaff_r6; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
    while (*(char *)(iVar3 + 0x7a) != cVar1) {
      iVar3 = *(int *)(iVar3 + -8);
      if (iVar3 == 0) goto LAB_0c740c10;
    }
    iVar2 = param_3 + (uint)in_lr * 2;
    *(char *)(iVar2 + 9) = (char)((ushort)*(undefined2 *)(iVar3 + 0x74) >> 8);
    in_lr = in_lr + 1;
    *(char *)(iVar2 + 8) = (char)*(undefined2 *)(iVar3 + 0x74);
    cVar1 = *(char *)(unaff_r4 + 0x7a);
  }
LAB_0c740c10:
  FUN_0c740708();
  FUN_0c73e4d0();
  cVar1 = *(char *)(unaff_r4 + 0x7a);
  iVar3 = **(int **)*unaff_r6;
  do {
    if (iVar3 == 0) {
      return;
    }
    while (*(char *)(iVar3 + 0x7a) != cVar1) {
      iVar3 = *(int *)(iVar3 + -8);
      if (iVar3 == 0) {
        return;
      }
    }
    *(undefined1 *)(iVar3 + 0x78) = 7;
    cVar1 = *(char *)(unaff_r4 + 0x7a);
    iVar3 = *(int *)(iVar3 + -8);
  } while( true );
}


