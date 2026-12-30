// FUN_0c374aec @ 0xc374aec  (thumb)

undefined4 FUN_0c374aec(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  
  do {
    iVar2 = FUN_0c11129c();
    if (iVar2 < 1) {
      FUN_0c130d20(6,0x2cb7287c,0x2cb725ac,unaff_r4);
      if (0 < unaff_r5) {
        *(short *)(unaff_r7 + 0xd0) = (short)unaff_r5;
        FUN_0c3707fc(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0xc0,0);
      }
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb728c4,0x2cb725ac,*puVar3);
        FUN_0c0f9e48();
        return 0xffffffff;
      }
LAB_0c374b84:
      FUN_0c0f9e48();
      hostname(0x2cb7281c);
      return 0;
    }
    if (iVar2 != 0xc) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7285c,0x2cb725ac,*puVar3);
      FUN_0c0f9e48();
      return 0xffffffff;
    }
    if (unaff_r4 == 200) {
      FUN_0c130d20(3,0x2cb7286c,0x2cb725ac);
      FUN_0c130d20(6,0x2cb7287c,0x2cb725ac,200);
      if (0 < unaff_r5) {
        *(short *)(unaff_r7 + 0xd0) = (short)unaff_r5;
        FUN_0c3707fc(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0xc0,0);
      }
      goto LAB_0c374b84;
    }
    iVar2 = *(int *)(unaff_r7 + 0xd4) + unaff_r5 * 0xc;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(*(int *)(unaff_r7 + 0xd4) + unaff_r5 * 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar2 + 8) = uVar5;
    *(undefined4 *)(iVar2 + 4) = uVar4;
    unaff_r4 = unaff_r4 + 1;
    FUN_0c130d20(6);
    lVar1 = (ulonglong)unaff_r8 * (ulonglong)(unaff_r4 >> 1);
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r4 + (uint)((ulonglong)lVar1 >> 0x22) * -0xe == 0) {
      *(short *)(unaff_r7 + 0xd0) = (short)unaff_r5;
      FUN_0c3707fc(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0xc0,0,(int)lVar1);
      unaff_r5 = 0;
    }
  } while( true );
}


