// FUN_0c1cb708 @ 0xc1cb708  (thumb)

int FUN_0c1cb708(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = param_2 * *(int *)((param_3 * 5 + param_4) * 4 + 0x2cd7731c);
  puVar1 = (undefined2 *)FUN_0ca58054(iVar2 + 4);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbc4f18,0x2cd772b4);
    iVar2 = -1;
  }
  else {
    *puVar1 = (short)param_2;
    puVar1[1] = (short)iVar2;
    if ((param_1 != 0) && (param_2 != 0)) {
      func_0x0c595e30(puVar1 + 2,param_1,iVar2);
    }
    uVar3 = *(undefined4 *)(param_4 * 4 + 0x2cd772e4);
    FUN_0c27aebc(&uStack_30,puVar1,iVar2 + 4);
    uStack_28 = uStack_30;
    uStack_24 = uStack_2c;
    iVar2 = FUN_0c2837ec(uRam200fde6c,uVar3,&uStack_28,0,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(7,0,0x2cbc4f44,uVar3,0);
      FUN_0c2837c4(uRam200fde6c);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbc4f30,uVar3,iVar2);
    }
    FUN_0ca57f88(puVar1);
  }
  return iVar2;
}


