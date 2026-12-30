// FUN_0c1ac768 @ 0xc1ac768  (thumb)

int FUN_0c1ac768(undefined4 param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int unaff_r4;
  byte *unaff_r6;
  int iVar4;
  int unaff_r7;
  byte *unaff_r8;
  uint *puVar5;
  uint *unaff_r9;
  byte *pbVar6;
  byte *unaff_r10;
  
  do {
    iVar1 = ALIPAY_WATCH(unaff_r7 + 4,param_2,param_3,param_4);
    if (iVar1 != 0) goto LAB_0c1ac6b8;
    pbVar3 = (byte *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x10));
    *(byte **)(unaff_r7 + 4) = pbVar3;
    param_2 = unaff_r8;
    if (unaff_r8 <= pbVar3) {
      do {
        puVar5 = unaff_r9;
        if (pbVar3 != unaff_r8) goto LAB_0c1ac782;
        while( true ) {
          do {
            if (unaff_r10 <= unaff_r8) {
              if (*(int *)(unaff_r4 + 0x18) != 2) goto LAB_0c1ac7dc;
              if (unaff_r6 == unaff_r8) goto LAB_0c1ac7e0;
              iVar1 = KZx(unaff_r7 + 4);
              if (iVar1 != 0) goto LAB_0c1ac784;
              pbVar3 = (byte *)(*(int *)(unaff_r4 + 0xcc) + *(int *)(unaff_r4 + 200));
              unaff_r8 = *(byte **)(unaff_r7 + 4);
              goto joined_r0x0c1ac88c;
            }
            unaff_r9 = (uint *)async_complete_screen_state_change(1,0x40);
            puVar5[0xf] = (uint)unaff_r9;
            if (unaff_r9 == (uint *)0x0) {
              iVar1 = -0x2880;
              goto LAB_0c1ac784;
            }
            *unaff_r9 = (uint)*unaff_r8;
            iVar1 = ALIPAY_WATCH(unaff_r7 + 4);
            if (iVar1 != 0) goto LAB_0c1ac784;
            uVar2 = *(uint *)(unaff_r7 + 4);
            unaff_r9[2] = uVar2;
            pbVar3 = (byte *)(uVar2 + *(uint *)(unaff_r7 + 0xc));
            unaff_r9[1] = *(uint *)(unaff_r7 + 0xc);
            iVar1 = FUN_0c1aaed8(unaff_r7 + 4,pbVar3,unaff_r9 + 3);
            if ((iVar1 != 0) || (iVar1 = FUN_0c1ab27c(unaff_r7 + 4,pbVar3,unaff_r9 + 6), iVar1 != 0)
               ) goto LAB_0c1ac784;
            unaff_r8 = *(byte **)(unaff_r7 + 4);
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            puVar5 = unaff_r9;
          } while (pbVar3 <= unaff_r8);
          unaff_r9[0xc] = (uint)*unaff_r8;
          unaff_r9[0xe] = (uint)unaff_r8;
          iVar1 = ALIPAY_WATCH(unaff_r7 + 4,pbVar3,unaff_r9 + 0xd,0x30);
          if (iVar1 == 0) break;
          if (iVar1 == -0x62) {
            unaff_r8 = *(byte **)(unaff_r7 + 4);
            unaff_r9[0xe] = 0;
          }
          else {
LAB_0c1ac6b8:
            iVar1 = iVar1 + -0x2500;
            if (iVar1 != 0) goto LAB_0c1ac784;
            unaff_r8 = *(byte **)(unaff_r7 + 4);
            puVar5 = unaff_r9;
          }
        }
        pbVar3 = *(byte **)(unaff_r7 + 4);
        unaff_r8 = pbVar3 + unaff_r9[0xd];
        param_2 = unaff_r8;
      } while (unaff_r8 <= pbVar3);
    }
    param_4 = 0x30;
    param_3 = unaff_r7 + 0x10;
    unaff_r8 = param_2;
  } while( true );
LAB_0c1ac782:
  iVar1 = -0x2566;
  goto LAB_0c1ac784;
LAB_0c1ac924:
  iVar1 = -0x2562;
  goto LAB_0c1ac784;
joined_r0x0c1ac88c:
  if (pbVar3 <= unaff_r8) {
    if (unaff_r8 != pbVar3) goto LAB_0c1ac782;
    goto LAB_0c1ac7dc;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 4,pbVar3,unaff_r7 + 0x10,0x30);
  if (iVar1 == 0) {
    pbVar6 = (byte *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x10));
    iVar1 = ALIPAY_WATCH(unaff_r7 + 4,pbVar6,unaff_r7 + 0x10,6);
    if (iVar1 != 0) goto LAB_0c1ac900;
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x10);
    iVar1 = FUN_0c18350c(unaff_r7 + 4,pbVar6,unaff_r7 + 0xc);
    if (((iVar1 != 0) && (iVar1 != -0x62)) ||
       (iVar1 = ALIPAY_WATCH(unaff_r7 + 4,pbVar6,unaff_r7 + 0x10), iVar1 != 0)) goto LAB_0c1ac900;
    unaff_r8 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4));
    *(byte **)(unaff_r7 + 4) = unaff_r8;
    if (pbVar6 != unaff_r8) goto LAB_0c1ac782;
    if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c1ac924;
    goto joined_r0x0c1ac88c;
  }
LAB_0c1ac900:
  iVar1 = iVar1 + -0x2500;
  if (iVar1 != 0) goto LAB_0c1ac784;
  unaff_r8 = *(byte **)(unaff_r7 + 4);
LAB_0c1ac7dc:
  if (unaff_r6 != unaff_r8) {
LAB_0c1ac83a:
    FUN_0c1ac4a0();
    return -0x21e6;
  }
LAB_0c1ac7e0:
  iVar4 = *(int *)(unaff_r4 + 8) + *(int *)(unaff_r4 + 4);
  iVar1 = FUN_0c1aaf28(unaff_r7 + 4,iVar4,unaff_r7 + 0x2c,unaff_r7 + 0x20);
  if (iVar1 == 0) {
    if (((*(int *)(unaff_r4 + 0x20) != *(int *)(unaff_r7 + 0x30)) ||
        (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r7 + 0x34)),
        iVar1 != 0)) ||
       ((*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 0x24) ||
        ((*(int *)(unaff_r7 + 0x18) != 0 &&
         (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x28)),
         iVar1 != 0)))))) {
      FUN_0c1ac4a0();
      return -0x2680;
    }
    iVar1 = bloodPressure(unaff_r7 + 4,iVar4,unaff_r4 + 0xdc);
    if (iVar1 == 0) {
      if (*(int *)(unaff_r7 + 4) == iVar4) {
        return 0;
      }
      goto LAB_0c1ac83a;
    }
  }
LAB_0c1ac784:
  FUN_0c1ac4a0();
  return iVar1;
}


