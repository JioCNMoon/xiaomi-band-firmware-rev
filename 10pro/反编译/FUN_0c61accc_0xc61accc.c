// FUN_0c61accc @ 0xc61accc  (thumb)

void FUN_0c61accc(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  bool bVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  do {
    param_3 = (int *)*param_3;
  } while (unaff_r5 < (int)(uint)*(byte *)(param_3 + 3));
  *(undefined1 *)((int)param_3 + 0xd) = 1;
  *(undefined1 *)(param_1 + 0x36) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf) = 1;
  do {
    bVar5 = unaff_r11 == 0;
    unaff_r11 = unaff_r11 + -1;
    if (bVar5) {
      iVar2 = 0;
      goto LAB_0c61ad04;
    }
    iVar2 = **(int **)(*(int *)(param_1 + 8) + 0x44) + (*(int *)(param_1 + 0x28) + unaff_r11) * 0x18
    ;
  } while (*(char *)(iVar2 + 9) == '\x03');
  iVar2 = *(byte *)(iVar2 + 10) + 1;
LAB_0c61ad04:
  uStack00000000 = 0;
  uStack00000004 = 0;
  FUN_0c60db1c(param_1,0x37,iVar2);
  iVar2 = *(int *)(unaff_r4 + 0x30);
  uVar1 = (uint)*(byte *)(iVar2 + 0x32);
  do {
    uVar1 = uVar1 - 1;
    if (uVar1 == 0xffffffff) {
      cVar3 = '\0';
      goto LAB_0c61a662;
    }
    iVar4 = **(int **)(*(int *)(iVar2 + 8) + 0x44) + (*(int *)(iVar2 + 0x28) + uVar1) * 0x18;
  } while (*(char *)(iVar4 + 9) == '\x03');
  cVar3 = *(char *)(iVar4 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar2 + 0x34) = cVar3;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


