// FUN_0c123590 @ 0xc123590  (thumb)

void FUN_0c123590(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar1 != param_2) {
    bVar3 = param_2 == 0xf;
    if (bVar3) {
      param_3 = *(int *)(param_1 + 0x6c);
    }
    *(char *)(param_1 + 0x28) = (char)param_2;
    if (bVar3) {
      uVar1 = *(int *)(param_3 + 0x10) - 1;
    }
    if (bVar3) {
      *(uint *)(param_3 + 0x10) = uVar1;
    }
    pcVar2 = *(code **)(param_2 * 4 + 0x2c655404);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  return;
}


