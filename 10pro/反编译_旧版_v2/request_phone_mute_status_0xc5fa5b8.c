// request_phone_mute_status @ 0xc5fa5b8  (FUN_0c3a2658)

void request_phone_mute_status(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  int *unaff_r5;
  int iVar3;
  int iVar4;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar5;
  int *unaff_r10;
  int unaff_r11;
  
LAB_0c5fa5bc:
  if ((unaff_r5[-0x12a] == *unaff_r5) && ((char)unaff_r5[5] < '\0')) goto code_r0x0c5fa6ea;
  func_0x0c130d20(3,0x2cc019d4,0x2cc018a8,0x2cd45310,param_3);
  goto LAB_0c5fa5d8;
code_r0x0c5fa6ea:
  unaff_r4 = unaff_r4 + 1;
  func_0x0c130d20(3,0x2cc019b8,0x2cc018a8,0x2cd45310,param_3);
  unaff_r5 = unaff_r5 + 0x12a;
  if (unaff_r8 <= unaff_r4) {
LAB_0c5fa5d8:
    do {
      iVar4 = *(int *)(unaff_r7 + 4) * 0x4a8;
      iVar1 = *(int *)(unaff_r11 + iVar4);
      iVar5 = unaff_r4 - unaff_r9;
      iVar3 = unaff_r11 + iVar4;
      uVar2 = unaff_r4;
      if (iVar1 == *unaff_r10) {
        *(uint *)(unaff_r7 + 4) = unaff_r4;
        func_0x0c5fa4a4(iVar3,iVar5);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[3] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 3);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[6] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 6);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[9] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 9);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[0xc] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 0xc);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[0xf] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 0xf);
        iVar1 = *(int *)(unaff_r11 + iVar4);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      if (unaff_r10[0x12] == iVar1) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c5fa4a4(iVar3,iVar5,unaff_r10 + 0x12);
        uVar2 = *(uint *)(unaff_r7 + 4);
      }
      do {
        unaff_r9 = unaff_r4;
        if (unaff_r8 <= unaff_r9) {
          return;
        }
        iVar1 = uVar2 * 0x4a8;
        unaff_r4 = unaff_r9 + 1;
        uVar2 = unaff_r4;
      } while (-1 < *(char *)(iVar1 + unaff_r11 + 0x14));
      *(uint *)(unaff_r7 + 4) = unaff_r9;
      if (unaff_r8 <= unaff_r9) {
        return;
      }
    } while (unaff_r8 <= unaff_r4);
    unaff_r5 = (int *)(unaff_r4 * 0x4a8 + unaff_r11);
  }
  goto LAB_0c5fa5bc;
}


