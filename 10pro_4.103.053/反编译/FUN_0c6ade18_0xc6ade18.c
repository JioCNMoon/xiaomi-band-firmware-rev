// FUN_0c6ade18 @ 0xc6ade18  (thumb)

void FUN_0c6ade18(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  
  uVar4 = 0;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  func_0x0c595e00(param_1 + 0x1c4,0,0x30);
  if ((param_2 != 0) &&
     (pcVar5 = *(code **)(*(int *)(param_1 + 0x98) + 0xac), pcVar5 != (code *)0x0)) {
    uVar3 = uVar4;
    if ((uint)*(byte *)(param_2 + 1) < (uint)*(byte *)(param_1 + 0xac)) {
      iVar2 = param_1 + (uint)*(byte *)(param_2 + 1) * 0x14;
      uVar4 = *(uint *)(iVar2 + 0xc4);
      uVar3 = (uint)*(byte *)(iVar2 + 0xc0);
    }
    uVar1 = (*pcVar5)(param_2,uVar4,uVar3,param_1 + 0x1c4);
    *(undefined1 *)(param_1 + 0x1c0) = uVar1;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x274,param_1 + 0x1c0);
  return;
}


