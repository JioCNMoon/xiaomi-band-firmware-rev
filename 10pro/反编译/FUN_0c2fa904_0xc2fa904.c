// FUN_0c2fa904 @ 0xc2fa904  (thumb)

void FUN_0c2fa904(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char *unaff_r5;
  ushort *unaff_r6;
  uint uVar5;
  
  iVar2 = FUN_0c11129c(*param_4,unaff_r5 + param_2);
  if (-1 < iVar2) {
    uVar4 = iVar2 + (uint)*unaff_r6 & 0xffff;
    *unaff_r6 = (ushort)(iVar2 + (uint)*unaff_r6);
    if (uVar4 != 0) {
      cVar3 = *unaff_r5;
      bVar1 = false;
      if (cVar3 == '\x04') goto LAB_0c2fa988;
LAB_0c2fa92a:
      if (((cVar3 == '\x05') || (cVar3 == '\x02')) && (4 < uVar4)) {
        uVar5 = (uint)(ushort)(*(short *)(unaff_r5 + 3) + 5);
        do {
          if (uVar4 < uVar5) {
            return;
          }
          FUN_0c303714(1);
          if (iRam20103e24 == 0) {
            if (bVar1) goto LAB_0c2fa964;
LAB_0c2fa99c:
            Empty(0x20103e2c,uVar5);
            bVar1 = false;
          }
          else {
            iVar2 = (**(code **)(iRam20103e24 + 0xc))();
            if (iVar2 == 0) goto LAB_0c2fa99c;
LAB_0c2fa964:
            bVar1 = true;
          }
          uVar4 = *unaff_r6 - uVar5 & 0xffff;
          *unaff_r6 = (ushort)(*unaff_r6 - uVar5);
          func_0x0c4c7d80();
          if (uVar4 == 0) {
            return;
          }
          cVar3 = *unaff_r5;
          if (cVar3 != '\x04') goto LAB_0c2fa92a;
LAB_0c2fa988:
          if (uVar4 < 3) {
            return;
          }
          uVar5 = (byte)unaff_r5[2] + 3;
        } while( true );
      }
    }
  }
  return;
}


