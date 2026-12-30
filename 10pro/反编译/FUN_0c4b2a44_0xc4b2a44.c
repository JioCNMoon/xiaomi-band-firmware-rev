// FUN_0c4b2a44 @ 0xc4b2a44  (thumb)

void FUN_0c4b2a44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c31ae94(0x2cb8630c,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200d44ec = (undefined1)iVar1;
  FUN_0c130d20(4,0x2cbaf30c,0x2cbaf2bc,0x2cd25fdc,iVar1);
  uVar2 = FUN_0c99b504(param_2);
  uRam201135ac = uVar2;
  uVar3 = FUN_0c125c38(0x2cbabd5c);
  widget_emoji_disable(uVar2,uVar3,1,0,0);
  widget12_emoji_update(uRam201135ac,0x200d44c4);
  FUN_0c99dc88(uRam201135ac,4);
  FUN_0c99bcc8(uRam201135ac);
  FUN_0c9a7288(uRam201135ac,1);
  return;
}


