// FUN_0c656e88 @ 0xc656e88  (thumb)

undefined2 FUN_0c656e88(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  undefined2 uVar3;
  uint unaff_r6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  short sStack_20;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  *(uint *)(unaff_r4 + 0x78) = unaff_r6 >> 0x11;
  *(undefined1 *)((unaff_r6 >> 0x11) + 0x18) = uVar1;
  uRam0000001c = uVar1;
  *(undefined1 *)(unaff_r4 + 10) = 0x12;
  *(undefined1 *)(unaff_r4 + 10) = uVar1;
  uStack_30 = uRam2cd4c21c;
  uStack_2c = uRam2cd4c220;
  uRam2012754c = 0;
  uStack_28 = (undefined1)uRam2cd4c224;
  iVar2 = FUN_0c65ab18(&uStack_24,0);
  if (iVar2 == 0) {
    FUN_0c656108(0x201272f2,unaff_r6 >> 0x11,0x12);
    uRam201272f0 = 0x12;
    while( true ) {
      uVar3 = uRam201272f0;
      iVar2 = FUN_0c65a224(0x201272f2,uRam201272f0,0xc71678d,&uStack_24);
      if ((iVar2 != 0xd) || (iVar2 = FUN_0c6561b0(uStack_24), iVar2 != 0)) goto LAB_0c656ed8;
      if (sStack_20 == 0) goto LAB_0c656eda;
      if (4 < uRam2012754c) break;
      uRam2012754c = uRam2012754c + 1;
      FUN_0c6563f8(5);
    }
    uRam2012754c = uRam2012754c + 1;
    FUN_0c65a310(0x8001);
    if ((pcRam201272d8 != (code *)0x0) && (cRam201272e0 == '\x01')) {
      if (iRam201272cc == 0) {
        (*pcRam201272d8)(0,0);
      }
      else {
        uRam201272d0 = 9;
        FUN_0c656108(iRam201272cc,&uStack_30);
        (*pcRam201272d8)(uRam201272d0,iRam201272cc);
      }
    }
  }
LAB_0c656ed8:
  uVar3 = 0;
LAB_0c656eda:
  FUN_0c65ab80(&uStack_24);
  return uVar3;
}


