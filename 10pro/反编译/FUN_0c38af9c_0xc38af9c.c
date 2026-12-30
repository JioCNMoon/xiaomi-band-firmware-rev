// FUN_0c38af9c @ 0xc38af9c  (thumb)

void FUN_0c38af9c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c38ee78();
  *(char *)(param_1 + 0x75f) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x760) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(int *)(param_1 + 2000) =
       (*(int *)(param_2 + 0x34) - *(int *)(param_3 + 0x34)) + *(int *)(param_1 + 2000);
  *(undefined1 *)(param_1 + 0x761) = *(undefined1 *)(param_2 + 0x38);
  FUN_0c130d20(6,0x2cb75dd0,0x2cb71b50,*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_3 + 0x34));
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x75f,3);
  if (iVar1 != 3) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


