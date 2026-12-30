// FUN_0c14e7ae @ 0xc14e7ae  (thumb)

undefined4 FUN_0c14e7ae(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_1[5] == 0) {
    if (param_4 == -7) {
      uVar2 = FUN_0c14e708(param_1,param_3,0,*(uint *)(param_3 + 4) & 0x7fffffff);
    }
    else {
      uVar4 = FUN_0c156764(*param_1);
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      iVar1 = (int)uVar4;
      if (iVar3 == 6) {
        uVar2 = FUN_0c14ad90(param_1);
      }
      else {
        uVar4 = FUN_0c14e708(param_1,iVar1,0,*(uint *)(iVar1 + 4) & 0x7fffffff);
        uVar2 = (undefined4)uVar4;
        FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar3);
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


