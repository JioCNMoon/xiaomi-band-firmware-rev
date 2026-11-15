/* request_phone_mute_status @ 0xc5fa5b8 */

void request_phone_mute_status(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r5;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  uint unaff_r8;
  int iVar8;
  int *unaff_r10;
  int unaff_r11;
  
  do {
    if (unaff_r8 == unaff_r4) {
      *(uint *)(unaff_r7 + 4) = unaff_r8;
      unaff_r4 = unaff_r8;
code_r0x0c5fa5e0:
      func_0x0c130d74(3,uRam0c5fa78c,uRam0c5fa780,uRam0c5fa77c);
      uVar4 = unaff_r4 + 1;
      uVar1 = uRam0c5fa790;
      uVar3 = *(uint *)(unaff_r7 + 4);
      do {
        if (unaff_r8 <= uVar3) {
          uRam0c5fa790 = uVar1;
          return;
        }
        uRam0c5fa790 = uVar1;
        if (uVar4 < unaff_r8) {
          piVar5 = (int *)(uVar4 * 0x4a8 + unaff_r11);
          do {
            if ((piVar5[-0x12a] != *piVar5) || (-1 < (char)piVar5[5])) {
              func_0x0c130d74(3,uRam0c5fa794,uRam0c5fa780,uRam0c5fa77c);
              break;
            }
            uVar4 = uVar4 + 1;
            func_0x0c130d74(3,uVar1,uRam0c5fa780,uRam0c5fa77c);
            piVar5 = piVar5 + 0x12a;
          } while (uVar4 < unaff_r8);
        }
        iVar7 = *(int *)(unaff_r7 + 4) * 0x4a8;
        iVar2 = *(int *)(unaff_r11 + iVar7);
        iVar8 = uVar4 - unaff_r4;
        iVar6 = unaff_r11 + iVar7;
        uVar3 = uVar4;
        if (iVar2 == *unaff_r10) {
          *(uint *)(unaff_r7 + 4) = uVar4;
          func_0x0c5fa4f8(iVar6,iVar8);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[3] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 3);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[6] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 6);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[9] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 9);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[0xc] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 0xc);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[0xf] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 0xf);
          iVar2 = *(int *)(unaff_r11 + iVar7);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        if (unaff_r10[0x12] == iVar2) {
          *(uint *)(unaff_r7 + 4) = uVar3;
          func_0x0c5fa4f8(iVar6,iVar8,unaff_r10 + 0x12);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        do {
          unaff_r4 = uVar4;
          if (unaff_r8 <= unaff_r4) {
            return;
          }
          iVar2 = uVar3 * 0x4a8;
          uVar3 = unaff_r4 + 1;
          uVar4 = uVar3;
        } while (-1 < *(char *)(iVar2 + unaff_r11 + 0x14));
        *(uint *)(unaff_r7 + 4) = unaff_r4;
        uVar1 = uRam0c5fa790;
        uVar3 = unaff_r4;
      } while( true );
    }
    if (*(char *)(unaff_r5 + 0x4bc) < '\0') {
      func_0x0c130d74(3,uRam0c5fa788,uRam0c5fa780,uRam0c5fa77c);
      *(uint *)(unaff_r7 + 4) = unaff_r4;
      goto code_r0x0c5fa5e0;
    }
    func_0x0c130d74(3,uRam0c5fa784,uRam0c5fa780);
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + 0x4a8;
  } while( true );
}

