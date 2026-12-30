// FUN_0c28d06c @ 0xc28d06c  (thumb)

void FUN_0c28d06c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar3 = 0x2c625a16;
LAB_0c28d07a:
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c623a,uVar3);
    return;
  }
  if (param_2 == 0) {
    uVar3 = 0x2c6b7ebf;
    goto LAB_0c28d07a;
  }
  pcVar2 = (char *)FUN_0c217fd4(param_4,param_3);
  iVar4 = *(int *)(param_2 + 0x10);
  if ((pcVar2[2] == '\0') && (*(int *)(pcVar2 + 8) == 0)) {
    uVar3 = FUN_0c28c754(*(undefined4 *)(pcVar2 + 4));
    *(undefined4 *)(pcVar2 + 8) = uVar3;
  }
  *(char **)(param_2 + 0x10) = pcVar2;
  cVar1 = *pcVar2;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      FUN_0c28cefe(param_2,pcVar2);
      goto LAB_0c28d0c4;
    }
    if (cVar1 != '\0') goto LAB_0c28d0c4;
  }
  FUN_0c28cefe(param_2,pcVar2);
LAB_0c28d0c4:
  if (*(char *)(iVar4 + 2) != '\0') {
    return;
  }
  if (*(undefined4 **)(iVar4 + 8) != (undefined4 *)0x0) {
    FUN_0c28c7a0(**(undefined4 **)(iVar4 + 8));
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    return;
  }
  FUN_0c1c1c88(iVar4 + 0x10);
  FUN_0c28c7a0(**(undefined4 **)(iVar4 + 0xc));
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return;
}


