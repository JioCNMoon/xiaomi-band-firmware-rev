// FUN_0c171058 @ 0xc171058  (thumb)

undefined8 FUN_0c171058(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_20;
  
  uVar2 = sport_ephemeris_expired();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    uStack_20 = uVar2;
    uVar2 = FUN_0c1708fc(param_1,iVar1,0,3,1,&uStack_20);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar2 >> 0x20),(undefined4)uStack_20,uStack_20._4_4_);
  }
  return uVar2;
}


