//  @ 0xc3e1d44  (thumb)

int FUN_0c3e1d44(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  
  iVar2 = FUN_0c3e1b14(param_1,param_2,0,*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == -1) {
    uVar1 = *(undefined2 *)(param_1 + 0x4e);
    iVar3 = *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0x26) == '\0') {
      iVar3 = func_0x0c068350(iVar3,uVar1,0x2c7570f2,0x2c6492ff,uVar4);
    }
    else {
      uStack_58 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_58,&uStack_4c);
      iVar3 = func_0x0c068350(iVar3,uVar1,0x2c7570ff,0x2c6492ff,uVar4,iStack_38 + 0x76c,
                              iStack_3c + 1,uStack_40,uStack_44,uStack_48,uStack_4c,0x2c757027);
    }
    if (iVar3 < 1) {
      func_0x0c06b0e8(3,0x2c757125,0x2c6ee86c,0x2c75837b,iVar3);
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}


