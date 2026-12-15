// FUN_0c35c292 @ 0xc35c292  (thumb)

void FUN_0c35c292(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_24 = (undefined2)param_3;
  if (param_2 == 0) {
    return;
  }
  uStack_40 = param_3;
  uStack_3c = param_3;
  uStack_38 = param_3;
  uStack_34 = param_3;
  uStack_30 = param_3;
  uStack_2c = param_3;
  uStack_28 = param_3;
  iVar2 = FUN_0c367338(7);
  if (iVar2 == 0) {
    iVar2 = FUN_0c367338(7);
  }
  else {
    FUN_0ca4ef40(7,0,0x2cbfda18);
    iVar2 = FUN_0c367338(7);
    param_4 = param_1;
  }
  if (iVar2 != 0) {
    uVar6 = (uint)*(byte *)(param_2 + 0x16);
    uVar7 = *(uint *)(param_2 + 0x20);
    if (uVar6 < 0xf) {
      param_4 = 0x2cda0420;
    }
    if (uVar6 < 0xf) {
      uVar8 = *(undefined4 *)(param_4 + uVar6 * 4);
    }
    else {
      uVar8 = 0x2cc55624;
    }
    cVar1 = *(char *)(param_2 + 0x1f);
    uVar3 = FUN_0c348160(&uStack_40,0xc,uVar7 & 0xffff);
    uVar4 = (uint)*(byte *)(param_2 + 0x28);
    if (uVar4 < 4) {
      uVar5 = *(undefined4 *)(uVar4 * 4 + 0x2cda0400);
    }
    else {
      uVar5 = 0x2cc55624;
    }
    FUN_0ca4ef40(7,0,0x2cbfda40,uVar8,uVar6,(int)cVar1,uVar7,uVar3,uVar5,uVar4);
  }
  if (*(char *)(param_2 + 0x1e) == '\x01') {
    FUN_0c347c04(param_2 + 0x18,&uStack_34);
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdaa4,&uStack_34,*(undefined1 *)(param_2 + 0x1e));
    }
  }
  else {
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdad4,*(undefined1 *)(param_2 + 0x1e));
    }
  }
  uVar6 = (uint)*(byte *)(param_2 + 0x16);
  uVar7 = uVar6 - 1 & 0xff;
  if (uVar7 < 0xd) {
    if ((int)((0x1e21U >> uVar7) << 0x1f) < 0) {
      FUN_0c347c04(param_2 + 0x10,&uStack_34);
      iVar2 = FUN_0c367338(7);
      if (iVar2 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfdafc,&uStack_34,*(undefined1 *)(param_2 + 0x17));
      }
      uVar6 = (uint)*(byte *)(param_2 + 0x16);
    }
    if ((uVar6 < 0xc) && ((int)((0x842U >> uVar6) << 0x1f) < 0)) goto LAB_0c35c35c;
  }
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfdb30);
  }
  if (*(char *)(param_2 + 0x29) != '\0') {
    FUN_0c35b9f0();
  }
LAB_0c35c35c:
  if ((*(int *)(param_2 + 0x24) != 0) && (iVar2 = FUN_0c367338(7), iVar2 != 0)) {
    FUN_0ca4ef40(7,0,0x2cbfdb5c,*(int *)(param_2 + 0x24) * 10);
  }
  return;
}


