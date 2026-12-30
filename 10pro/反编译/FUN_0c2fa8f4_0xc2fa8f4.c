// FUN_0c2fa8f4 @ 0xc2fa8f4  (thumb)

void FUN_0c2fa8f4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_0c11129c(uRam200c9eac,uRam20103e28 + 0x20103e2c,0x800 - (uint)uRam20103e28);
  if (-1 < iVar2) {
    uVar3 = iVar2 + (uint)uRam20103e28 & 0xffff;
    uRam20103e28 = (ushort)(iVar2 + (uint)uRam20103e28);
    if (uVar3 != 0) {
      bVar1 = false;
      if (cRam20103e2c == '\x04') goto LAB_0c2fa988;
LAB_0c2fa92a:
      if (((cRam20103e2c == '\x05') || (cRam20103e2c == '\x02')) && (4 < uVar3)) {
        uVar4 = (uint)(ushort)(sRam20103e2f + 5);
        do {
          if (uVar3 < uVar4) {
            return;
          }
          FUN_0c303714(1,0x20103e2c,uVar4);
          if (iRam20103e24 == 0) {
            if (bVar1) goto LAB_0c2fa964;
LAB_0c2fa99c:
            Empty(0x20103e2c,uVar4);
            bVar1 = false;
          }
          else {
            iVar2 = (**(code **)(iRam20103e24 + 0xc))(0x20103e2c,uVar4);
            if (iVar2 == 0) goto LAB_0c2fa99c;
LAB_0c2fa964:
            bVar1 = true;
          }
          uVar3 = uRam20103e28 - uVar4 & 0xffff;
          uRam20103e28 = (ushort)(uRam20103e28 - uVar4);
          func_0x0c4c7d80(0x20103e2c,uVar4 + 0x20103e2c,uVar3);
          if (uVar3 == 0) {
            return;
          }
          if (cRam20103e2c != '\x04') goto LAB_0c2fa92a;
LAB_0c2fa988:
          if (uVar3 < 3) {
            return;
          }
          uVar4 = bRam20103e2e + 3;
        } while( true );
      }
    }
  }
  return;
}


