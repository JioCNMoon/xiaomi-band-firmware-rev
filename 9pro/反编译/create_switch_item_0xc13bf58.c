// create_switch_item @ 0xc13bf58  (thumb)

void create_switch_item(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x2ac);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1f0) != '\x03')) {
    *(undefined1 *)(iVar1 + 0x1f0) = 3;
    FUN_0c13bf3c(iVar1 + 0x1bc);
    FUN_0c13bf3c(iVar1 + 0x1cc);
    if (*(int *)(iVar1 + 0x1b8) != 0) {
      *(int *)(param_1 + 0x124) = *(int *)(iVar1 + 0x1b8);
    }
    *(undefined4 *)(iVar1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0xc90) = 0;
    *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0xf7;
    FUN_0c12d600(param_1,0x2c657568);
  }
  return;
}


