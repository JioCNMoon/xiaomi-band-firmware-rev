//  @ 0xc327acc  (thumb)

void FUN_0c327acc(int param_1)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  uint *unaff_r5;
  byte *pbVar3;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar4;
  
  unaff_r7[1] = *(uint *)(param_1 + 8);
  if ((unaff_r4 == 0) && (*unaff_r5 != 0)) {
    pbVar3 = (byte *)unaff_r5[1];
    uVar4 = unaff_r8 + 0x47;
    uVar2 = 0;
    if (*pbVar3 >> 3 == 6) {
      *unaff_r7 = *unaff_r5;
      uVar1 = FUN_0c31ad04(pbVar3,(int)unaff_r7 + 0xf,1);
      if (*unaff_r7 == uVar1) {
        pbVar3 = pbVar3 + *(byte *)((int)unaff_r7 + 0xf);
        uVar2 = *unaff_r7 - (uint)*(byte *)((int)unaff_r7 + 0xf);
      }
    }
    *unaff_r5 = uVar2;
    func_0x0c4349c0(uVar4,0,0xa0);
    while ((*unaff_r5 != 0 && (uVar4 < unaff_r8 + 0xe7U))) {
      *unaff_r7 = *unaff_r5;
      uVar2 = FUN_0c31ad04(pbVar3,(int)unaff_r7 + 0xf,1);
      if (*unaff_r7 < uVar2) break;
      func_0x0c4349c0(unaff_r7 + 8,0,0x10);
      FUN_0c31e5b4(pbVar3,uVar2,unaff_r7 + 8);
      func_0x0c30ea40(unaff_r7 + 4,unaff_r7 + 10,8);
      *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)((int)unaff_r7 + 0x26);
      *(short *)((int)unaff_r7 + 0x1a) = (short)unaff_r7[9];
      unaff_r7[7] = unaff_r7[8];
      uVar4 = FUN_0c3243ac(uVar4,unaff_r8 + 0xe7U,unaff_r7 + 4,0);
      *unaff_r5 = *unaff_r5 - uVar2;
      pbVar3 = pbVar3 + uVar2;
    }
  }
  func_0x0c426a70(*(undefined2 *)(unaff_r7[1] + 2));
  *(uint *)(unaff_r8 + 0x108) = *(uint *)(unaff_r8 + 0x108) | 2;
  FUN_0c3274d0(3);
  if (unaff_r5 != (uint *)0x0) {
    if (unaff_r5[1] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790();
  }
  return;
}


