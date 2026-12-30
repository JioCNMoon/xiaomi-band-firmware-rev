// FUN_0c383b34 @ 0xc383b34  (thumb)

void FUN_0c383b34(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_0c38ee78();
  uVar3 = *(uint *)(param_2 + 8);
  *(char *)(param_1 + 0x75f) = (char)uVar3;
  *(char *)(param_1 + 0x760) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(undefined1 *)(param_1 + 0x761) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)(param_1 + 0x762) = *(undefined1 *)(param_2 + 0x27);
  FUN_0c130d20(6,0x2cb75600,0x2cb71b50,uVar3 & 0xff,*(undefined4 *)(param_2 + 8));
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x75f,4);
  if (iVar1 != 4) {
    uVar4 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar4,*puVar2);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


