// FUN_0c49183c @ 0xc49183c  (thumb)

void FUN_0c49183c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c31ae94(0x2cbaa34c,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam20111fb8 = (undefined1)iVar1;
  FUN_0c130d20(6,0x2cbaa368,0x2cba8be0,0x2cd247d8,iVar1);
  uVar2 = FUN_0c99b504(param_2);
  uRam20111fbc = uVar2;
  uVar3 = FUN_0c125c38(0x2cbaa38c);
  widget_emoji_disable(uVar2,uVar3,1,0,0);
  widget12_emoji_update(uRam20111fbc,0x200d2654);
  FUN_0c99dc88(uRam20111fbc,4);
  FUN_0c99bcc8(uRam20111fbc);
  FUN_0c9a7288(uRam20111fbc,1);
  return;
}


