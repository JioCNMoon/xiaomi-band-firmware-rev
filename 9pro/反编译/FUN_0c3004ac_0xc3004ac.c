// FUN_0c3004ac @ 0xc3004ac  (thumb)

bool FUN_0c3004ac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar2 = param_3, param_3 == 0)) {
    iVar2 = 0;
    FUN_0c064b8a(0x2c6f0c82,0xf3);
  }
  if (*(char *)(iVar2 + 0x20) == '\0') {
    FUN_0c2fd458(iVar2,0x2c6f0ca8);
    FUN_0c2fd458(param_3,0x2c6f0cbb);
    *(undefined1 *)(param_3 + 0x20) = 1;
  }
  uVar1 = *(uint *)(param_2 + 0x10);
  uVar3 = *(uint *)(param_2 + 0x20);
  FUN_0c2fd458(param_3,0x2c6f0cf0,*(undefined4 *)(param_2 + 8),uVar1 - uVar3,uVar1,
               *(int *)(param_2 + 0x14),uVar1 - uVar3,
               (*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x24)) - (uint)(uVar1 < uVar3),uVar3,
               *(int *)(param_2 + 0x24),param_1);
  return *(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14);
}


