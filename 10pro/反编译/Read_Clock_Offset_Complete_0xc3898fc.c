// Read_Clock_Offset_Complete @ 0xc3898fc  (thumb)

void Read_Clock_Offset_Complete(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  Flow_Spec_Modify_Complete();
  uVar3 = *(uint *)(param_1 + 0x810);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  if (uVar3 < 10) {
    uVar3 = uVar3 + 5;
  }
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(uint *)(param_1 + 0x75b) = uVar3 / 10;
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x752,0xd);
  if (iVar1 != 0xd) {
    uVar4 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar4,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x810) = 0;
  *(undefined2 *)(param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x754) = 0;
  return;
}


