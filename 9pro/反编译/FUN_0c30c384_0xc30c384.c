// FUN_0c30c384 @ 0xc30c384  (thumb)

void FUN_0c30c384(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 0) {
    uVar1 = 0x1c;
  }
  else {
    uVar1 = 0x10;
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0c30241c(0x2c6f37fa,0x2a);
  }
  else if (*(int *)(param_1 + 4) == 0) {
    FUN_0c30b538(param_1,auStack_3c,param_4);
    if (iVar3 == 0) {
      uninstall_db_write(auStack_3c,auStack_2c);
    }
  }
  else {
    FUN_0c30b538(param_1,*(int *)(param_1 + 0xc0) + param_3,param_4);
  }
  if (*(int *)(param_1 + 4) == 0) {
    puVar2 = auStack_3c;
  }
  else {
    uVar1 = 0;
    puVar2 = (undefined1 *)0x0;
  }
  (**(code **)(param_1 + 0x80))(param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),puVar2,uVar1);
  return;
}


