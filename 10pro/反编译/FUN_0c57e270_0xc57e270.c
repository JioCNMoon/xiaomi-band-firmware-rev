// FUN_0c57e270 @ 0xc57e270  (thumb)

void FUN_0c57e270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r11;
  int iStack00000000;
  
  while( true ) {
    iStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cbde9f4,param_3,param_4);
    iVar2 = func_0x0c4c7fa8();
    unaff_r7[1] = iVar2;
    func_0x0c4c9280(iVar2,&UNK_0c63fc39,unaff_r5);
    func_0x0c4c8950(iVar2,&UNK_0c63e579,unaff_r5);
    func_0x0c4c8f40(iVar2,0x26);
    if ((((unaff_r5 != 0) && (*(char *)(unaff_r5 + 0x15) != '\0')) &&
        (*(short *)(unaff_r5 + 0x16) != 0)) && (*(int *)(unaff_r5 + 0x18) != 0)) {
      uVar1 = func_0x0c4c7fa8();
      func_0x0c4c9280(uVar1,&UNK_0c63f485,unaff_r5);
      func_0x0c4c8f40(uVar1,2);
    }
    uVar3 = *(uint *)(unaff_r8 + 4);
    unaff_r4 = unaff_r4 + 1;
    unaff_r11 = unaff_r11 + 1;
    if (uVar3 <= unaff_r4) break;
    if (unaff_r11 == 3) {
      if (unaff_r7[1] != 0) goto LAB_0c57e2e6;
      goto LAB_0c57e1a2;
    }
    *unaff_r7 = unaff_r6;
    while( true ) {
      iVar2 = unaff_r4 * 0x4a8 + *(int *)(unaff_r8 + 8);
      unaff_r6 = FUN_0c5fb604(iVar2);
      if (unaff_r6 != 0) break;
      uVar3 = *(uint *)(unaff_r8 + 4);
      unaff_r4 = unaff_r4 + 1;
      if (uVar3 <= unaff_r4) goto LAB_0c57e224;
    }
    unaff_r5 = func_0x0c4c7a40(0x4a8);
    func_0x0c4c89d0(unaff_r5,iVar2,0x4a8);
    param_4 = 0x2cd3afa8;
    param_3 = 0x2cbde740;
  }
  *unaff_r7 = unaff_r6;
LAB_0c57e224:
  if (*unaff_r7 != 0) {
    if (unaff_r11 == 0) goto LAB_0c57e23e;
    if (unaff_r7[1] == 0) goto LAB_0c57e234;
LAB_0c57e2e6:
    iRam2011d618 = func_0x0c4c7d68(unaff_r7[1]);
    iStack00000000 = iRam2011d618;
    FUN_0c130d20(6,0x2cbdea20,0x2cbde740,0x2cd3afa8);
  }
LAB_0c57e234:
  if (unaff_r11 == 3) goto LAB_0c57e1a2;
  uVar3 = *(uint *)(unaff_r8 + 4);
LAB_0c57e23e:
  if (unaff_r11 < uVar3) {
    uVar1 = func_0x0c4c7fa8();
    func_0x0c4c9280(uVar1,&UNK_0c63f095,0);
    func_0x0c4c8f40(uVar1,10);
  }
LAB_0c57e1a2:
  uVar1 = func_0x0c4c7fa8();
  func_0x0c4c9280(uVar1,&UNK_0c63e6a1,0);
  func_0x0c4c8f40(uVar1,2);
  uVar1 = func_0x0c4c7fa8();
  func_0x0c4c9280(uVar1,&UNK_0c63e045,0);
  func_0x0c4c8f40(uVar1,2);
  return;
}


