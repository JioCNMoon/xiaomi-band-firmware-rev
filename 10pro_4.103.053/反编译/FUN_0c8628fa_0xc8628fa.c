// FUN_0c8628fa @ 0xc8628fa  (thumb)

void FUN_0c8628fa(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int aiStack_24 [2];
  
  iVar4 = param_2 + 0x44;
  aiStack_24[0] = param_4;
  uVar1 = FUN_0c37ae24(aiStack_24,iVar4,0xb);
  iVar5 = param_1 + 0x60;
  FUN_0ca4ef40(6,0,0x2ccbfe68,0x2cc56d34,0x2cdf9668,param_1,iVar5,iVar4,param_2 + 4,
               *(undefined4 *)(param_2 + 0x50),aiStack_24[0],uVar1);
  if ((pcRam201166cc != (code *)0x0) && (iVar2 = func_0x0c597140(param_1,0x2ccbfe50), iVar2 == 0)) {
    if (aiStack_24[0] == 0) {
      uVar3 = (uint)(*(int *)(param_2 + 0x50) << 0x18) >> 0x1f;
      iVar2 = func_0x0c597140(iVar5,0x2cc4e7f0);
    }
    else {
      uVar3 = 1;
      iVar2 = func_0x0c597140(iVar5,0x2cc4e7f0);
    }
    if (iVar2 == 0) {
      iVar5 = aiStack_24[0];
      if (aiStack_24[0] != 0) {
        iVar5 = 1;
      }
      (*pcRam201166cc)(0,iVar4,1,iVar5,uVar3);
    }
    else {
      iVar5 = func_0x0c597140(iVar5,0x2ccbfe5c);
      if (iVar5 == 0) {
        iVar5 = aiStack_24[0];
        if (aiStack_24[0] != 0) {
          iVar5 = 1;
        }
        (*pcRam201166cc)(1,iVar4,1,iVar5,uVar3);
      }
    }
  }
  return;
}


