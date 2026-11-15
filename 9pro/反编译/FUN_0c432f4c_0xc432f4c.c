//  @ 0xc432f4c  (thumb)

void FUN_0c432f4c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  undefined4 uVar4;
  
  func_0x0c1c1158(*unaff_r5,&UNK_0c302575,7);
  func_0x0c28250c();
  func_0x0c282624();
  uVar4 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = 0x2c6aff78;
  while( true ) {
    uVar1 = func_0x0c1d8e0c(uVar4);
    func_0x0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r9 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = unaff_r8 & 0xff;
    if (unaff_r8 == 10) {
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,8,0);
      iVar3 = 0x74;
    }
    else {
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,8,unaff_r8);
      iVar3 = (int)(short)(unaff_r6 * 0x6e + 6);
    }
    func_0x0c1bc8b8(uVar1,uVar4,1,iVar3);
    func_0x0c1baf58(uVar1,0x68,0x60);
    func_0x0c282684(uVar1);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1c305a(uVar1,uRam200ce75c,0);
    uVar2 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1efff6(uVar1);
    if (unaff_r8 == 10) break;
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
      unaff_r6 = 0;
    }
    else {
      unaff_r6 = unaff_r6 + 1 & 0xff;
    }
  }
  func_0x0c1bc880(*unaff_r4);
  return;
}


