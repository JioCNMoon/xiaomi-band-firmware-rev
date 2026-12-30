// FUN_0c61aac4 @ 0xc61aac4  (thumb)

void FUN_0c61aac4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  
  while( true ) {
    iVar4 = *param_4 + (*(int *)(unaff_r5 + 0x28) + param_2) * 0x18;
    param_2 = param_2 + -1;
    if (*(char *)(iVar4 + 9) != '\x03') break;
    if (param_2 == -1) goto LAB_0c61aae0;
    param_4 = *(int **)(*(int *)(unaff_r5 + 8) + 0x44);
  }
  if (param_3 <= (int)(uint)*(byte *)(iVar4 + 10)) {
    FUN_0c60db1c();
  }
LAB_0c61aae0:
  FUN_0c60d7b0();
  FUN_0c60d9a0();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar1 = (uint)*(byte *)(iVar4 + 0x32);
  do {
    uVar1 = uVar1 - 1;
    if (uVar1 == 0xffffffff) {
      cVar2 = '\0';
      goto LAB_0c61a662;
    }
    iVar3 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + uVar1) * 0x18;
  } while (*(char *)(iVar3 + 9) == '\x03');
  cVar2 = *(char *)(iVar3 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar4 + 0x34) = cVar2;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


