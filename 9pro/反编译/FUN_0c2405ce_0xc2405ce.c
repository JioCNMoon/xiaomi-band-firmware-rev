//  @ 0xc2405ce  (thumb)

void FUN_0c2405ce(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar6;
  int *unaff_r11;
  
  do {
    iVar4 = *unaff_r4 + unaff_r8;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    iVar4 = unaff_r5;
    do {
      iVar6 = *unaff_r4;
      uVar1 = func_0x0c1f02b4(uRam200cc158);
      iVar5 = *unaff_r4;
      *(undefined4 *)(iVar6 + unaff_r6 * 4) = uVar1;
      func_0x0c1baf58(*(undefined4 *)(iVar5 + unaff_r6 * 4),0x1a2,0x78);
      func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0x200c90a8,0xff,0x90000);
      func_0x0c1f5ad4(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0x2c6a5a74,unaff_r7[1] + 6);
      func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),&UNK_0c2c3a01,7,iVar4);
      func_0x0c24995c(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0xeb);
      iVar5 = iVar4 + 0x10;
      iVar6 = *unaff_r4 + unaff_r8;
      if (*(int *)(iVar6 + 0x44) == 0) {
        uVar1 = *(undefined4 *)(iVar6 + 8);
        *unaff_r7 = 0;
        uVar1 = func_0x0c3bda64(uVar1);
        iVar2 = *unaff_r4;
        uVar3 = *unaff_r7;
        *(undefined4 *)(iVar6 + 0x44) = uVar1;
        func_0x0c1c2f4a(*(undefined4 *)(iVar2 + iVar5 * 4 + 4),uVar3);
        iVar6 = iVar5 * 4;
        func_0x0c3bda96(*(undefined4 *)(*unaff_r4 + iVar6 + 4),0x2c6a8e76);
        func_0x0c1baf58(*(undefined4 *)(*unaff_r4 + iVar6 + 4),0x30);
        func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + iVar6 + 4),&UNK_0c2c3a01,7,iVar4);
      }
      iVar2 = *unaff_r4 + unaff_r8;
      iVar6 = *(int *)(iVar2 + 0x80);
      if (*(char *)(unaff_r7[1] + 0x46) == '\x01') {
        if (iVar6 == 0) {
          uVar1 = *(undefined4 *)(iVar2 + 8);
          unaff_r7[1] = iVar2;
          uVar1 = func_0x0c1f0478(uVar1);
          *(undefined4 *)(unaff_r7[1] + 0x80) = uVar1;
        }
        func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + iVar5 * 4 + 4),1);
        iVar5 = iVar4 + 0x20;
        func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + iVar5 * 4),1);
        func_0x0c1f041c(*(undefined4 *)(*unaff_r4 + iVar5 * 4));
        func_0x0c44f130(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x99);
        iVar5 = *(int *)(*unaff_r4 + iVar5 * 4);
        iVar6 = (int)*(short *)(iVar5 + 0x2c);
        if (iVar6 != 0) {
          func_0x0c1def2c(iVar5,0x2400 / iVar6 & 0xffff);
        }
        uVar3 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 8);
        uVar1 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 0x80);
      }
      else {
        if (iVar6 != 0) {
          func_0x0c1bba44(iVar6,1);
          func_0x0c1d8710(*(undefined4 *)(*unaff_r4 + (iVar4 + 0x20) * 4),&UNK_0c26f575);
        }
        iVar5 = *(int *)(*unaff_r4 + iVar5 * 4 + 4);
        if (iVar5 != 0) {
          func_0x0c1bbaba(iVar5,1);
        }
        func_0x0c4333e4(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0xff222222);
        uVar3 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 8);
        uVar1 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 0x44);
      }
      func_0x0c1bc8b8(uVar1,uVar3,1,0x15a);
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),1);
      unaff_r5 = iVar4 + 1;
      iVar5 = *unaff_r4;
      if (iVar4 == 0) {
        uVar3 = *(undefined4 *)(iVar5 + 4);
        uVar1 = *(undefined4 *)(iVar5 + 8);
      }
      else {
        uVar3 = *(undefined4 *)(iVar5 + unaff_r5 * 4);
        uVar1 = *(undefined4 *)(iVar5 + unaff_r6 * 4);
      }
      func_0x0c1bc8b8(uVar1,uVar3,0xe,0);
      if ((int)(uint)*(byte *)(unaff_r11 + 1) <= unaff_r5) {
        return;
      }
      unaff_r6 = iVar4 + 3;
      unaff_r7[1] = unaff_r5 * 0x47 + *unaff_r11;
      unaff_r8 = unaff_r5 * 4;
      iVar4 = unaff_r5;
    } while (*(int *)(*unaff_r4 + unaff_r6 * 4) == 0);
    func_0x0c1c2784();
  } while( true );
}


