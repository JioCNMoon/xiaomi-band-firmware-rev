// FUN_0c9f75ea @ 0xc9f75ea  (thumb)

void FUN_0c9f75ea(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_24;
  
  iVar7 = param_2 + 0x24;
  iStack_24 = param_4;
  uVar2 = FUN_0c78bae8(&iStack_24,iVar7,0xb);
  iVar6 = param_1 + 0x60;
  FUN_0c130d20(6,0x2ccbcf04,0x2cbf5f50,0x2cdc2ef8,param_1,iVar6,iVar7,param_2 + 4,
               *(undefined4 *)(param_2 + 0x30),iStack_24,uVar2);
  pcVar1 = pcRam201411a4;
  if ((pcRam201411a4 != (code *)0x0) &&
     (iVar3 = func_0x0ca00a48(param_1,0x2ccbced0), iVar4 = iStack_24, iVar3 == 0)) {
    if (iStack_24 == 0) {
      uVar5 = (uint)(*(int *)(param_2 + 0x30) << 0x18) >> 0x1f;
      iVar3 = func_0x0ca00a48(iVar6,0x2cbf7b04);
    }
    else {
      uVar5 = 1;
      iVar3 = func_0x0ca00a48(iVar6,0x2cbf7b04);
    }
    if (iVar3 == 0) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      (*pcVar1)(0,iVar7,1,iVar4,uVar5);
    }
    else {
      iVar6 = func_0x0ca00a48(iVar6,0x2ccbcef8);
      if (iVar6 == 0) {
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        (*pcVar1)(1,iVar7,1,iVar4,uVar5);
        return;
      }
    }
  }
  return;
}


