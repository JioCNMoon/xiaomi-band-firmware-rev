// FUN_0c8745dc @ 0xc8745dc  (thumb)

int FUN_0c8745dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c596de8();
  iVar2 = func_0x0c596fa0(param_1);
  iVar3 = func_0x0c596740(param_1);
  uVar4 = uRam20101458;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar5 = iVar1 + iVar3 * 2;
  uVar6 = iVar2 + iVar3 * 2;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  iStack_64 = param_1;
  iStack_34 = param_1;
  iVar1 = func_0x0c597390(uRam20101458,&uStack_68);
  if (iVar1 != 0) {
    iVar2 = func_0x0c5967c0();
    iVar2 = *(int *)(iVar2 + 0xc);
    if ((*(ushort *)(iVar2 + 4) == uVar5) && (*(ushort *)(iVar2 + 6) == uVar6)) {
      *(int *)(param_1 + 0x34) = iVar2;
      *(int *)(param_1 + 0x38) = iVar1;
      return iVar2;
    }
    func_0x0c597698(uVar4,iVar1,0);
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4c = param_1;
    iStack_34 = param_1;
    func_0x0c596120(uRam20101458,&uStack_50);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = func_0x0c596fd0(uVar5,uVar6,*(undefined1 *)(param_1 + 0x3c));
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc14e4,0x2ccc14a8,0x2cdfa050);
      iVar1 = 0;
    }
    else {
      *(int *)(param_1 + 0x34) = iVar1;
      uStack_68 = *(undefined4 *)(iVar1 + 0xc);
      uVar4 = func_0x0c596110(0x20116b4c,&uStack_68,iVar1,0);
      *(undefined4 *)(param_1 + 0x38) = uVar4;
      FUN_0c87453c(param_1);
      iVar1 = *(int *)(param_1 + 0x34);
    }
  }
  return iVar1;
}


