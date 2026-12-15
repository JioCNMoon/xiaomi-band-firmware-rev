// FUN_0ca382b4 @ 0xca382b4  (thumb)

void FUN_0ca382b4(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  
code_r0x0ca382b4:
  iVar6 = *(int *)(unaff_r5 + 0x1c) + 0x80;
  do {
    while( true ) {
      do {
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r5 == unaff_r6) {
          unaff_r9 = unaff_r9 + 1;
        }
        if (unaff_r4 == (int *)iVar6) {
          if (unaff_r9 != 1) {
            if (0xfffffff < *unaff_r8) {
              FUN_0ca4ef40(6,0,0x2ccfbcdc,unaff_r9);
            }
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x50);
            *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r7 + 0x58) = 0x2ccfbb00;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0x1d0;
            FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404);
            return;
          }
          return;
        }
        unaff_r6 = (int)(unaff_r4 + -8);
      } while (((int)((uint)*(byte *)((int)unaff_r4 + -0x1f) << 0x1d) < 0) ||
              ((*unaff_r8 & 0x50000) == 0));
      iVar6 = unaff_r4[-6];
      uVar2 = unaff_r4[2];
      uVar3 = *(uint *)(iVar6 + 0xc);
      uVar5 = uVar3 * *(int *)(iVar6 + 0xfc);
      if (uVar5 < uVar2 || uVar5 - uVar2 == 0) break;
      if ((int)((uint)*(byte *)(unaff_r4 + -8) << 0x1c) < 0) {
LAB_0ca38292:
        iVar4 = unaff_r4[-1];
        if (iVar4 == 0) goto LAB_0ca38322;
      }
      else {
        if (uVar2 == 0) goto LAB_0ca3836c;
LAB_0ca382ea:
        if ((*unaff_r8 & 0x10000) == 0) {
          iVar4 = unaff_r4[-1];
          if (iVar4 == 0) goto LAB_0ca38322;
        }
        else {
          uVar7 = unaff_r4[4];
LAB_0ca382f8:
          FUN_0ca4ef40(6,0,0x2ccfbbb0,uVar7);
          bVar1 = *(byte *)(unaff_r4 + -8);
joined_r0x0ca3840e:
          if ((bVar1 & 8) != 0) goto LAB_0ca38292;
          iVar4 = unaff_r4[-1];
          if (iVar4 == 0) goto LAB_0ca3831a;
        }
LAB_0ca38374:
        if ((iVar6 != *(int *)(iVar4 + 8)) && ((int)(*unaff_r8 << 0xf) < 0)) {
LAB_0ca38382:
          FUN_0ca4ef40(6,0,0x2ccfbbd8,unaff_r4[4]);
          goto LAB_0ca38292;
        }
      }
      if (*(int *)(iVar4 + 0x78) == 3) goto LAB_0ca38322;
      if ((int)(*unaff_r8 << 0xf) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfbc20,unaff_r4[4]);
        goto LAB_0ca38322;
      }
      if (unaff_r4[0x16] == 1) goto FUN_0ca38354;
      if (unaff_r4[0x16] != 3) goto code_r0x0ca382b4;
FUN_0ca38348:
      FUN_0ca37f04(unaff_r6);
      iVar6 = *(int *)(unaff_r5 + 0x1c) + 0x80;
    }
    if ((*(int *)(iVar6 + 0x100) * uVar3 + uVar3) - 1 < uVar2) {
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + -8) << 0x1c)) goto LAB_0ca382ea;
      goto LAB_0ca38292;
    }
    iVar4 = FUN_0ca2e058(iVar6,uVar2 / uVar3,uVar2 - uVar3 * (uVar2 / uVar3));
    if (iVar4 != 0) {
      if ((int)((uint)*(byte *)(unaff_r4 + -8) << 0x1c) < 0) {
        if ((*unaff_r8 & 0x20000) == 0) goto LAB_0ca38292;
      }
      else if ((*unaff_r8 & 0x20000) == 0) goto LAB_0ca3836c;
      uVar7 = FUN_0ca2f9f8(iVar6);
      FUN_0ca35f84(iVar6,unaff_r4[2],uVar7);
      FUN_0ca37cc0(unaff_r6,uVar7);
      FUN_0ca2fa90(iVar6,uVar7);
      bVar1 = *(byte *)(unaff_r4 + -8);
      goto joined_r0x0ca3840e;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + -8) << 0x1c) < 0) goto LAB_0ca38292;
    if ((int)(*unaff_r8 << 0xf) < 0) {
      uVar7 = unaff_r4[4];
      goto LAB_0ca382f8;
    }
LAB_0ca3836c:
    iVar4 = unaff_r4[-1];
    if (iVar4 != 0) goto LAB_0ca38374;
LAB_0ca3831a:
    if ((int)(*unaff_r8 << 0xf) < 0) goto LAB_0ca38382;
LAB_0ca38322:
    switch(unaff_r4[0x16]) {
    case 1:
FUN_0ca38354:
      FUN_0ca37e44(unaff_r6);
      iVar6 = *(int *)(unaff_r5 + 0x1c) + 0x80;
      break;
    case 2:
    case 4:
    case 5:
      goto code_r0x0ca382b4;
    case 3:
      goto FUN_0ca38348;
    default:
      if ((int)(*unaff_r8 << 0xf) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfbc58,unaff_r4[4]);
      }
      goto code_r0x0ca382b4;
    }
  } while( true );
}


