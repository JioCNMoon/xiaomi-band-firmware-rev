//  @ 0xc240694  (thumb)

void FUN_0c240694(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    func_0x0c1c1158(*(undefined4 *)(param_3 + unaff_r10 + 4),&UNK_0c2c3a01,7,param_4);
    do {
      iVar4 = *unaff_r4 + unaff_r8;
      iVar1 = *(int *)(iVar4 + 0x80);
      if (*(char *)(unaff_r7[1] + 0x46) == '\x01') {
        if (iVar1 == 0) {
          uVar2 = *(undefined4 *)(iVar4 + 8);
          unaff_r7[1] = iVar4;
          uVar2 = func_0x0c1f0478(uVar2);
          *(undefined4 *)(unaff_r7[1] + 0x80) = uVar2;
        }
        func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + unaff_r9 * 4 + 4),1);
        iVar1 = unaff_r5 + 0x20;
        func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + iVar1 * 4),1);
        func_0x0c1f041c(*(undefined4 *)(*unaff_r4 + iVar1 * 4));
        func_0x0c44f130(*(undefined4 *)(*unaff_r4 + iVar1 * 4),0x99);
        iVar1 = *(int *)(*unaff_r4 + iVar1 * 4);
        iVar4 = (int)*(short *)(iVar1 + 0x2c);
        if (iVar4 != 0) {
          func_0x0c1def2c(iVar1,0x2400 / iVar4 & 0xffff);
        }
        uVar3 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 8);
        uVar2 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 0x80);
      }
      else {
        if (iVar1 != 0) {
          func_0x0c1bba44(iVar1,1);
          func_0x0c1d8710(*(undefined4 *)(*unaff_r4 + (unaff_r5 + 0x20) * 4),&UNK_0c26f575);
        }
        iVar1 = *(int *)(*unaff_r4 + unaff_r9 * 4 + 4);
        if (iVar1 != 0) {
          func_0x0c1bbaba(iVar1,1);
        }
        func_0x0c4333e4(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0xff222222);
        uVar3 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 8);
        uVar2 = *(undefined4 *)(*unaff_r4 + unaff_r8 + 0x44);
      }
      func_0x0c1bc8b8(uVar2,uVar3,1,0x15a);
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),1);
      param_4 = unaff_r5 + 1;
      iVar1 = *unaff_r4;
      if (unaff_r5 == 0) {
        uVar3 = *(undefined4 *)(iVar1 + 4);
        uVar2 = *(undefined4 *)(iVar1 + 8);
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + param_4 * 4);
        uVar2 = *(undefined4 *)(iVar1 + unaff_r6 * 4);
      }
      func_0x0c1bc8b8(uVar2,uVar3,0xe,0);
      if ((int)(uint)*(byte *)(unaff_r11 + 1) <= param_4) {
        return;
      }
      unaff_r6 = unaff_r5 + 3;
      unaff_r7[1] = param_4 * 0x47 + *unaff_r11;
      unaff_r8 = param_4 * 4;
      if (*(int *)(*unaff_r4 + unaff_r6 * 4) != 0) {
        func_0x0c1c2784();
        iVar1 = *unaff_r4 + unaff_r8;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0x80) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
      }
      iVar4 = *unaff_r4;
      uVar2 = func_0x0c1f02b4(uRam200cc158);
      iVar1 = *unaff_r4;
      *(undefined4 *)(iVar4 + unaff_r6 * 4) = uVar2;
      func_0x0c1baf58(*(undefined4 *)(iVar1 + unaff_r6 * 4),0x1a2,0x78);
      func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0x200c90a8,0xff,0x90000);
      func_0x0c1f5ad4(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0x2c6a5a74,unaff_r7[1] + 6);
      func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),&UNK_0c2c3a01,7,param_4);
      func_0x0c24995c(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0xeb);
      unaff_r9 = unaff_r5 + 0x11;
      iVar1 = *unaff_r4 + unaff_r8;
      unaff_r5 = param_4;
    } while (*(int *)(iVar1 + 0x44) != 0);
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *unaff_r7 = 0;
    uVar2 = func_0x0c3bda64(uVar2);
    iVar4 = *unaff_r4;
    uVar3 = *unaff_r7;
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    func_0x0c1c2f4a(*(undefined4 *)(iVar4 + unaff_r9 * 4 + 4),uVar3);
    unaff_r10 = unaff_r9 * 4;
    func_0x0c3bda96(*(undefined4 *)(*unaff_r4 + unaff_r10 + 4),0x2c6a8e76);
    func_0x0c1baf58(*(undefined4 *)(*unaff_r4 + unaff_r10 + 4),0x30);
    param_3 = *unaff_r4;
  } while( true );
}


