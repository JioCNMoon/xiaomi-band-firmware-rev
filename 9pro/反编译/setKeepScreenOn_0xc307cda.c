// setKeepScreenOn @ 0xc307cda  (thumb)

undefined4 setKeepScreenOn(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [72];
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_60;
  }
  iVar1 = addcardinfo_debug(param_1 + 0x80,param_2);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c307576(uVar3,iVar1,param_2);
    uVar3 = FUN_0c307c6c(uVar3,uVar2,param_3,*(undefined4 *)(param_1 + 0x30),param_2);
  }
  return uVar3;
}


