// FUN_0c4f1250 @ 0xc4f1250  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f1250(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_30;
  int iStack_2c;
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  *(byte *)(param_2 + 0x1b4) = *(byte *)(param_2 + 0x1b4) | 4;
  func_0x0c4c9570(param_1,&UNK_0c5b1c65);
  func_0x0c4c8960(param_1,0x10);
  func_0x0c4c93c0(param_1,4,0);
  uStack_30 = 0;
  iStack_2c = 0;
  uVar5 = (uint)*(ushort *)(param_2 + 0x164);
  uVar1 = FUN_0c513a24(param_1);
  iVar2 = FUN_0c513a9c(uVar1,uVar5);
  FUN_0c130d20(6,0x2cbbd010,0x2cb7aa24,_FUN_0c4f1524,uVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4cdd58(uVar5);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbbd2dc,0x2cb7aa24,_FUN_0c4f1524,uVar5);
      FUN_0c9d9860(0xf0026);
    }
    FUN_0c513a40(uVar1,iVar2);
    iVar2 = FUN_0c513e50(uVar1);
  }
  FUN_0c513c50(uVar1,0x50);
  FUN_0c513bf0(uVar1,0x39);
  if ((uVar5 == 0xb) || (uVar5 - 0xd < 2)) {
    func_0x0c4c8cb8(uVar1,0xffedae,1);
  }
  else {
    uStack_44 = CONCAT13(uStack_44._3_1_,0xa20000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0xe6a9);
    func_0x0c4c8cb8(uVar1,uStack_44,1);
  }
  func_0x0c4c83f8(uVar1,0xff,1);
  if (iVar2 != 0) {
    uStack_40 = uStack_40 & 0xff000000;
    func_0x0c4c85c8(iVar2,uStack_40,0);
    func_0x0c4c7d08(iVar2,0xff,0);
  }
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar1,0x144);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar3 = FUN_0c125c38(0x2cbbd2fc);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c9188(uVar1,2,0,0x80);
  FUN_0c988364(uVar1,&uStack_30);
  iVar2 = iStack_2c + 0x90;
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar1,0x144);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar3 = FUN_0c125c38(0x2cbbd314);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c9188(uVar1,2,0,iVar2);
  func_0x0c4c8a70(uVar1,0x999999,0);
  FUN_0c988364(uVar1,&uStack_30);
  puVar6 = (ushort *)(param_2 + 0x162);
  iVar2 = iVar2 + iStack_2c + 0x18;
  do {
    puVar6 = puVar6 + 1;
    uVar5 = (uint)*puVar6;
    FUN_0c130d20(6,0x2cbbd010,0x2cb7aa24,_FUN_0c4f1524,uVar5);
    if (uVar5 == 0) break;
    iVar4 = FUN_0c4f1120(param_1,uVar5,param_2);
    if (iVar4 != 0) {
      uVar1 = FUN_0c408ae0();
      FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
      func_0x0c4c8830(uVar1,2,0);
      if ((uVar5 == 0xb) || (uVar5 - 0xd < 2)) {
        func_0x0c4c8a70(uVar1,0xffe61b,0);
      }
      else {
        func_0x0c4c8a70(uVar1,0xa2e6a9,0);
      }
      func_0x0c4c9188(iVar4,2,0,iVar2);
      func_0x0c4c8500(iVar4,100,0);
      iVar2 = iVar2 + 0x62;
    }
  } while (puVar6 != (ushort *)(param_2 + 0x166));
  uVar1 = FUN_0c4f1120(param_1,0,param_2);
  func_0x0c4c9188(uVar1,2,0,iVar2);
  func_0x0c4c8500(uVar1,100,0);
  uVar1 = FUN_0c408ae0(uVar1);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c4ba698(1,*(undefined2 *)(param_2 + 0x164),1,0,0);
  return;
}


