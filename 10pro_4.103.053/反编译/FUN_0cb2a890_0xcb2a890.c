// FUN_0cb2a890 @ 0xcb2a890  (thumb)

undefined4 FUN_0cb2a890(undefined1 *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_2 & 1) == 0) {
    for (; param_2 != 0; param_2 = param_2 - 2) {
      uVar3 = FUN_0cb2a860(*param_1);
      if ((int)uVar3 < 0) {
        return 0xffffffff;
      }
      bVar1 = (byte)((uVar3 & 0xff) << 4);
      *param_3 = bVar1;
      iVar4 = FUN_0cb2a860(param_1[1]);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      *param_3 = bVar1 | (byte)iVar4;
      param_3 = param_3 + 1;
      param_1 = param_1 + 2;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


