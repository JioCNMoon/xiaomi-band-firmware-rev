// Data_Status @ 0xc383c50  (thumb)

void Data_Status(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  Flow_Spec_Modify_Complete();
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  if (*(char *)(param_1 + 0x67d) == '\0') {
    *(int *)(param_1 + 0x7ec) = *(int *)(param_1 + 0x7ec) + *(int *)(param_1 + 0x75b);
  }
  uVar3 = *(uint *)(param_1 + 0x67c) & 0xfeff00;
  bVar5 = uVar3 == 0x200100;
  if (bVar5) {
    uVar3 = 0;
  }
  if (bVar5) {
    *(uint *)(param_1 + 0x7ec) = uVar3;
  }
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x752,0xd);
  if (iVar1 != 0xd) {
    uVar4 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar4,*puVar2);
  }
  FUN_0c130d20(3,0x2cb7562c,0x2cb71b50,*(undefined4 *)(param_1 + 0x752));
  *(undefined2 *)(param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x754) = 0;
  return;
}


