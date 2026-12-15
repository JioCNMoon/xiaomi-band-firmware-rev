// FUN_0cb4f3ac @ 0xcb4f3ac  (thumb)

undefined4 FUN_0cb4f3ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_1;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  if (iVar6 != 0) {
    sVar1 = *(short *)(iVar6 + 4);
    sVar2 = *(short *)(iVar6 + 8);
    iVar3 = *(int *)(iVar6 + 4);
    uVar4 = *(undefined4 *)(iVar6 + 8);
    param_1[0x14] = (int)*(short *)(iVar6 + 6);
    param_1[0x40] = iVar3;
    *(short *)(param_1 + 0x41) = (short)uVar4;
    param_1[0x13] = (int)sVar1;
    param_1[0x15] = (int)sVar2;
    func_0x0cbbb388((int)param_1 + 0x5e,iVar6 + 10,6,(int *)(iVar6 + 4),param_4);
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(iVar6 + 0x10);
    iVar3 = *(int *)(iVar6 + 0x18);
    iVar5 = *(int *)(iVar6 + 0x1c);
    param_1[0x1a] = *(int *)(iVar6 + 0x14);
    param_1[0x1b] = iVar3;
    param_1[0x1c] = iVar5;
  }
  if ((code *)param_1[0xfd] != (code *)0x0) {
    (*(code *)param_1[0xfd])(param_1);
    iVar6 = *param_1 + (uint)*(byte *)((int)param_1 + 0x9b) * 0x3c;
  }
  iVar6 = FUN_0cb51816((int)param_1 + 0x5e,iVar6 + 10,0x9c4);
  if (iVar6 == 0) {
    return 0x80;
  }
  if ((code *)param_1[0x103] != (code *)0x0) {
    (*(code *)param_1[0x103])(param_1);
  }
  if ((code *)param_1[0x107] != (code *)0x0) {
    (*(code *)param_1[0x107])(param_1);
  }
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0x21] = *param_1 + (uint)*(byte *)((int)param_1 + 0x9b) * 0x3c + 0x20;
  return 0;
}


