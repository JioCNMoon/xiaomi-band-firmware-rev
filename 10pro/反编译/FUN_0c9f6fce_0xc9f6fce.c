// FUN_0c9f6fce @ 0xc9f6fce  (thumb)

void FUN_0c9f6fce(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int aiStack_24 [2];
  
  iVar6 = param_2 + 0x24;
  aiStack_24[0] = param_4;
  iVar2 = FUN_0c78bae8(aiStack_24,iVar6,0xb);
  uVar5 = *(undefined4 *)(param_2 + 0x30);
  param_2 = param_2 + 4;
  iVar4 = param_1 + 0x60;
  iVar3 = iVar6;
  iVar7 = aiStack_24[0];
  FUN_0c130d20(6,0x2cbfa714,0x2cbf5f50,0x2cdc27a4,param_1,iVar4,iVar6,param_2,uVar5,aiStack_24[0]);
  if ((iVar2 == 0) && (aiStack_24[0] != 0)) {
    FUN_0c130ab8(0x20141184,iVar6,0xc);
    pcVar1 = pcRam20141194;
    if ((pcRam20141194 != (code *)0x0) && (iVar3 = func_0x0ca00a48(param_1,0x2ccbcd5c), iVar3 == 0))
    {
      (*pcVar1)(1);
      return;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbfa6c4,0x2cbf5f50,0x2cdc27a4,iVar2,iVar4,iVar3,param_2,uVar5,iVar7);
  }
  return;
}


