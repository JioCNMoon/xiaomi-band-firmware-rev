// FUN_0c61aff0 @ 0xc61aff0  (thumb)

undefined4 FUN_0c61aff0(byte *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uStack_1c;
  
  if ((((iRam2010590c != 0) ||
       (iRam2010590c = FUN_0c985bc0(uRam200fdf10,param_2,0x200fdf10,param_2), iRam2010590c != 0)) &&
      (param_1 != (byte *)0x0)) && (param_3 != 0)) {
    bVar2 = bRam200d8a58;
    if (bRam200d8a58 == 0xff) {
      bVar2 = *param_1 & 3;
    }
    uStack_1c = param_4;
    iVar1 = FUN_0c987530(iRam2010590c,bVar2,param_1,param_2,param_3,&uStack_1c);
    if (iVar1 == 0) {
      return uStack_1c;
    }
  }
  return 0xffffffff;
}


