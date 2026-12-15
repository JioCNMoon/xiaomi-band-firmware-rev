// FUN_0c57becc @ 0xc57becc  (thumb)

void FUN_0c57becc(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  byte bStack_21;
  undefined4 uStack_20;
  uint uStack_1c;
  
  piVar5 = param_1 + 6;
  bStack_21 = 0;
  iVar1 = FUN_0c57bbdc(param_1,piVar5,param_2,param_3,&bStack_21);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc341d4,0x2cc34040,0x2cc341e4,iVar1);
    return;
  }
  if ((param_1[0xb] == 0) || (uVar3 = (uint)bStack_21, uVar3 != 0)) {
    FUN_0c5702a0(param_1,piVar5);
    pcVar4 = *(code **)(*param_1 + 0x60);
    uVar2 = FUN_0c570804(param_1);
    uVar2 = (*pcVar4)(param_1,0x29,piVar5,uVar2);
    FUN_0ca4ef40(6,0,0x2cc341f8,0x2cc34040,0x2ac,uVar2,param_1[0xb]);
    if (-1 < param_1[5]) {
      uStack_1c = 0;
      uStack_20 = 0x29;
      FUN_0c287554(param_1[5],&uStack_20,uRam2ce0a79c);
    }
  }
  else {
    if (param_4 == 0) {
      *(undefined1 *)((int)param_1 + 0xf) = 1;
      return;
    }
    FUN_0c5700d4(param_1,piVar5);
    if (-1 < param_1[5]) {
      uStack_20 = 0x29;
      uStack_1c = uVar3;
      FUN_0c287554(param_1[5],&uStack_20,uRam2ce0a79c);
    }
  }
  return;
}


