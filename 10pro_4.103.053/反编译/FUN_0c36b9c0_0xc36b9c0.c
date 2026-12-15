// FUN_0c36b9c0 @ 0xc36b9c0  (thumb)

undefined4 FUN_0c36b9c0(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uStack_3e;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [24];
  
  if (1 < param_2) {
    iVar3 = FUN_0c347cb4(*(undefined4 *)(param_3 + 4),auStack_3c);
    if (iVar3 < 0) {
      uVar5 = 0xfffffffb;
    }
    else {
      sVar1 = FUN_0ca4803c(*(undefined4 *)(param_3 + 8));
      iVar3 = (int)sVar1;
      if (param_2 == 3) {
        uVar2 = FUN_0ca48520(*(undefined4 *)(param_3 + 0xc),0,0x10);
      }
      else {
        uVar2 = 0x1101;
      }
      FUN_0c348268(auStack_34,uVar2);
      iVar4 = FUN_0c34d9f4(param_1,uRam20103230,auStack_3c,iVar3,auStack_34,&uStack_3e);
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc04138,0x2cda1ae0,*(undefined4 *)(param_3 + 4),iVar3,uStack_3e,uVar2);
        uVar5 = 0;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc04114,iVar3);
        uVar5 = 0xfffffff7;
      }
    }
    return uVar5;
  }
  return 0xfffffffa;
}


