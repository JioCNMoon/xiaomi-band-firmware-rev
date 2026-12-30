// FUN_0c26543e @ 0xc26543e  (thumb)

void FUN_0c26543e(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_1 = param_1 + 5;
    iVar1 = FUN_0c25f814(param_1,0,3,5);
    iVar2 = param_1 + iVar1 * 0x12;
    *(undefined1 *)(param_1 + iVar1 * 0x12) = 0x18;
    *(undefined1 *)(iVar2 + 1) = 0;
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined1 *)(iVar2 + 3) = 0;
    uVar3 = iVar1 + 1U & 0xff;
    iVar2 = param_1 + uVar3 * 0x12;
    *(undefined1 *)(param_1 + uVar3 * 0x12) = 0x23;
    *(undefined1 *)(iVar2 + 1) = 0;
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined1 *)(iVar2 + 3) = 0;
    uVar3 = iVar1 + 2U & 0xff;
    iVar1 = param_1 + uVar3 * 0x12;
    *(undefined1 *)(param_1 + uVar3 * 0x12) = 0x21;
    *(undefined1 *)(iVar1 + 1) = 0;
    *(undefined1 *)(iVar1 + 2) = 0;
    *(undefined1 *)(iVar1 + 3) = 0;
  }
  return;
}


