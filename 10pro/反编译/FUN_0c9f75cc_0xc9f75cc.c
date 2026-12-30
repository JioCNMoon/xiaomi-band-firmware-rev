// FUN_0c9f75cc @ 0xc9f75cc  (thumb)

void FUN_0c9f75cc(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int iVar6;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar6 = *(int *)(*(int *)(unaff_r6 + 0xc) + 4);
  uStack_1c = *(undefined4 *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0xc);
  uStack_20 = *(undefined4 *)(iVar6 + 8);
  uStack_18 = *(undefined4 *)(iVar6 + 0xc);
  uStack_14 = *(undefined4 *)(iVar6 + 0x10);
  iVar6 = param_2 + 0x24;
  iStack_24 = 0;
  uVar2 = FUN_0c78bae8(&iStack_24,iVar6,0xb);
  FUN_0c130d20(6,0x2ccbcf04,0x2cbf5f50,0x2cdc2ef8,0x14,0x74,iVar6,param_2 + 4,
               *(undefined4 *)(param_2 + 0x30),iStack_24,uVar2);
  pcVar1 = pcRam201411a4;
  if ((pcRam201411a4 != (code *)0x0) &&
     (iVar3 = func_0x0ca00a48(0x14,0x2ccbced0), iVar4 = iStack_24, iVar3 == 0)) {
    if (iStack_24 == 0) {
      uVar5 = (uint)(*(int *)(param_2 + 0x30) << 0x18) >> 0x1f;
      iVar3 = func_0x0ca00a48(0x74,0x2cbf7b04);
    }
    else {
      uVar5 = 1;
      iVar3 = func_0x0ca00a48(0x74,0x2cbf7b04);
    }
    if (iVar3 == 0) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      (*pcVar1)(0,iVar6,1,iVar4,uVar5);
    }
    else {
      iVar3 = func_0x0ca00a48(0x74,0x2ccbcef8);
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        (*pcVar1)(1,iVar6,1,iVar4,uVar5);
        return;
      }
    }
  }
  return;
}


