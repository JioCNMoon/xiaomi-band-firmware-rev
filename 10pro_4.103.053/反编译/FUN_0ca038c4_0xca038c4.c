// FUN_0ca038c4 @ 0xca038c4  (thumb)

void FUN_0ca038c4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*param_2 == '\0') || (iVar2 = FUN_0ca02330(), iVar2 == 0)) {
    uVar3 = *(undefined4 *)(param_2 + 0x65);
    iVar2 = *(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_2 + 0x70);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_2 + 0x70)) =
         *(undefined4 *)(param_2 + 0x61);
    *(undefined4 *)(iVar2 + 4) = uVar3;
    cVar1 = param_2[0x6b];
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_2 + 0x69);
    *(char *)(iVar2 + 10) = cVar1;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  return;
}


