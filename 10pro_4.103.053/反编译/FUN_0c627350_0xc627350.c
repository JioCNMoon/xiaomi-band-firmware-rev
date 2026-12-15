// FUN_0c627350 @ 0xc627350  (thumb)

void FUN_0c627350(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_2c;
  
  FUN_0ca61a5c(1,&uStack_58);
  uVar4 = param_2 * 0x15180;
  bVar5 = CARRY4(uStack_58,uVar4);
  uStack_58 = uStack_58 + uVar4;
  iStack_54 = iStack_54 + ((int)uVar4 >> 0x1f) + (uint)bVar5;
  FUN_0ca52f8c(&uStack_58,auStack_44);
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = func_0x0c5975d8(param_1);
  uVar3 = FUN_0ca41974(uRam2cdc3ed0);
  FUN_0ca46938(iVar1 + param_1,0x80 - iVar2,uVar3,iStack_34 + 1,uStack_38);
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = func_0x0c5975d8(param_1);
  uVar3 = FUN_0ca41974(*(undefined4 *)(iStack_2c * 4 + 0x2cdc3fec));
  FUN_0ca46938(param_1 + iVar1,0x80 - iVar2,0x2cbf3794,uVar3);
  return;
}


