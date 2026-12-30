// FUN_0c5ec540 @ 0xc5ec540  (thumb)

void FUN_0c5ec540(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_24 [2];
  
  aiStack_24[0] = 0;
  if (iRam20124574 == 0) {
    FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43d20);
    return;
  }
  iVar3 = param_2 + 0x24;
  iVar1 = FUN_0c78bae8(aiStack_24,iVar3,0xb);
  uVar4 = *(undefined4 *)(param_2 + 0x30);
  param_2 = param_2 + 4;
  iVar2 = param_1 + 0x60;
  iVar5 = aiStack_24[0];
  FUN_0c130d20(6,0x2cbfa714,0x2cbfa23c,0x2cd43d20,param_1,iVar2,iVar3,param_2,uVar4,aiStack_24[0]);
  if ((iVar1 == 0) && (aiStack_24[0] != 0)) {
    iVar1 = func_0x0c4c9518(param_1,0x2cbfa6e0);
    if (iVar1 == 0) {
      if (*(code **)(iRam20124574 + 0x10) != (code *)0x0) {
        (**(code **)(iRam20124574 + 0x10))(1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbfa6f4,0x2cbfa23c,0x2cd43d20,param_1,iVar2,iVar3,param_2,uVar4,iVar5);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbfa6c4,0x2cbfa23c,0x2cd43d20,iVar1,iVar2,iVar3,param_2,uVar4,iVar5);
  return;
}


