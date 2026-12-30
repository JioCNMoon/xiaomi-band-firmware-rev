// FUN_0c54f748 @ 0xc54f748  (thumb)

void FUN_0c54f748(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    uVar4 = *(undefined4 *)(param_4 + unaff_r10 + 4);
    FUN_0c548374(param_1);
    func_0x0c4c8d60(uVar4);
    uVar4 = *(undefined4 *)(*unaff_r11 + unaff_r10 + 4);
    iVar1 = FUN_0c548460(unaff_r4);
    if (iVar1 < 100) {
      uVar2 = 0x8c;
    }
    else {
      uVar2 = 0x78;
    }
    FUN_0c548edc(uVar4,uVar2,*unaff_r11 + unaff_r10 + 0x1c,0);
    iVar1 = FUN_0c5467c4(unaff_r4);
    if (iVar1 != 0) {
      if (*(int *)(*unaff_r11 + unaff_r10 + 8) == 0) {
        uVar4 = func_0x0c4c9578(*(undefined4 *)(*unaff_r11 + unaff_r10 + 4));
        *(int *)(unaff_r7 + 0x10) = *unaff_r11 + unaff_r10;
        uVar4 = func_0x0c4c8d58(uVar4,0);
        *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8) = uVar4;
        func_0x0c4c7fa0(*(undefined4 *)(*unaff_r11 + unaff_r10 + 8),0x2cbd1ce0);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r10 + 8),
                        *(undefined4 *)(*unaff_r11 + unaff_r10 + 4),0x14,0);
      }
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x12) || (iVar1 == 9)) {
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r10 + 8),
                        *(undefined4 *)(*unaff_r11 + unaff_r10 + 4),0x11);
      }
    }
    uVar4 = *(undefined4 *)(*unaff_r11 + unaff_r10 + 0xc);
    iVar1 = FUN_0c549228();
    FUN_0c543fd0(*(undefined2 *)(iVar1 + 0xe));
    func_0x0c4c8d60(uVar4);
    uVar4 = *(undefined4 *)(*unaff_r11 + unaff_r10 + 0xc);
    iVar1 = FUN_0c548460(unaff_r4);
    iVar3 = *unaff_r11 + unaff_r10 + 0x74;
    if (iVar1 < 100) {
      FUN_0c548edc(uVar4,0xa7,iVar3,0);
    }
    else {
      FUN_0c548edc(uVar4,0x93,iVar3,0);
    }
    uVar2 = *(undefined4 *)(*unaff_r11 + unaff_r10 + 0x10);
    uVar4 = FUN_0c548460(unaff_r4);
    func_0x0c4c8d60(uVar2,0x2cbbd668,uVar4);
    uVar5 = *(undefined4 *)(*unaff_r11 + unaff_r10 + 0x18);
    uVar4 = FUN_0c5484e0(unaff_r4);
    uVar2 = FUN_0c548580(unaff_r4);
    FUN_0c543ccc(uVar5,uVar4,uVar2);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r10 + 0x14),
                    *(undefined4 *)(*unaff_r11 + unaff_r10 + 0x10),0x13,3);
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 9) {
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r10 + 0x14),
                      *(undefined4 *)(*unaff_r11 + unaff_r10 + 0x10),0x10,0xfffffffd);
    }
    if (*(uint *)(unaff_r7 + 0x14) == unaff_r5) goto joined_r0x0c54f870;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 0x840;
    unaff_r10 = unaff_r10 + 0xcc;
    if (unaff_r5 == 5) goto joined_r0x0c54f870;
    FUN_0c548f60(unaff_r5 & 0xff,4);
    param_1 = FUN_0c549480();
    iVar3 = *unaff_r11;
    param_1 = param_1 + unaff_r6;
    iVar1 = FUN_0c130b48(iVar3 + unaff_r10,unaff_r7 + 0x2c,0xcc);
    if (iVar1 == 0) break;
    uVar2 = *(undefined4 *)(iVar3 + unaff_r10);
    uVar4 = FUN_0c545fdc(param_1);
    func_0x0c4c7fa0(uVar2,uVar4);
    param_4 = *unaff_r11;
    unaff_r4 = param_1;
  }
  FUN_0c130d20(3,0x2cbd27e0,0x2cbe0244,0x2cd35e68);
joined_r0x0c54f870:
  if (iRam2011ad80 != 0) {
    return;
  }
  iRam2011ad80 = FUN_0c981450(0x210002,&UNK_0c60fad1,0);
  return;
}


