// FUN_0c4911e4 @ 0xc4911e4  (thumb)

void FUN_0c4911e4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c31ae94(0x2cbaa154,1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200d2568 = (undefined1)iVar1;
    FUN_0c130d20(4,0x2cbaa168,0x2cba8be0,0x2cd2476c,iVar1);
    uVar2 = FUN_0c99b504(param_2);
    uRam20111f88 = uVar2;
    uVar3 = FUN_0c125c38(0x2cbaa184);
    widget_emoji_disable(uVar2,uVar3,1,0,0);
    widget12_emoji_update(uRam20111f88,0x200d2540);
    FUN_0c99dc88(uRam20111f88,4);
    FUN_0c99bcc8(uRam20111f88);
    FUN_0c9a7288(uRam20111f88,1);
    return;
  }
  FUN_0c130d20(4,0x2cbaa130,0x2cba8be0,0x2cd2476c);
  return;
}


