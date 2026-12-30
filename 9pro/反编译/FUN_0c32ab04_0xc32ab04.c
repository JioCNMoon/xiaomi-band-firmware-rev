// FUN_0c32ab04 @ 0xc32ab04  (thumb)

void FUN_0c32ab04(int param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) goto LAB_0c32ab72;
  if (*(char *)(param_3 + 8) == '\x01') {
    *(undefined1 *)(param_3 + 9) = 1;
LAB_0c32ab16:
    puVar1 = (undefined2 *)FUN_0c3288f8(param_3);
    if (puVar1 == (undefined2 *)0x0) goto LAB_0c32ab28;
  }
  else {
    if (*(char *)(param_3 + 9) != '\0') goto LAB_0c32ab16;
LAB_0c32ab28:
    puVar1 = (undefined2 *)FUN_0c32a98c(param_3,*(undefined1 *)(param_3 + 8));
    *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) | 0x20;
    FUN_0c329794();
  }
  iVar2 = FUN_0c3272b0(*puVar1);
  if ((*(char *)(param_3 + 8) == '\x01') && (*(char *)(puVar1 + 6) == '\0')) {
    *(undefined1 *)(puVar1 + 6) = 1;
    uVar3 = FUN_0c316170(iVar2 + 0x20,0x4002);
    *(undefined4 *)(puVar1 + 8) = uVar3;
  }
  if (*(char *)((int)puVar1 + 9) == '\x03') {
    FUN_0c32a884(iVar2,puVar1,200,0,0);
  }
LAB_0c32ab72:
  FUN_0c070790(param_3);
  return;
}


