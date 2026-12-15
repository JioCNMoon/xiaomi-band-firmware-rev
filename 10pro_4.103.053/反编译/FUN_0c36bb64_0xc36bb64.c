// FUN_0c36bb64 @ 0xc36bb64  (thumb)

undefined4 FUN_0c36bb64(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [24];
  
  if (param_2 < 1) {
    uVar4 = 0xfffffffa;
  }
  else {
    uVar1 = FUN_0ca4803c(*(undefined4 *)(param_3 + 4));
    if (param_2 == 2) {
      uVar2 = FUN_0ca48520(*(undefined4 *)(param_3 + 8),0,0x10);
    }
    else {
      uVar2 = 0x1101;
    }
    FUN_0c348268(auStack_34,uVar2);
    iVar3 = FUN_0c34d904(param_1,uRam20103230,uVar1,auStack_34,8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cc041d4,uVar1,uVar2);
      uVar4 = 0;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc0419c,uVar1,uVar2);
      uVar4 = 0xfffffff7;
    }
  }
  return uVar4;
}


