//  @ 0xc433074  (thumb)

void FUN_0c433074(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  ushort uVar5;
  int unaff_r7;
  uint uVar6;
  ushort uVar7;
  
  func_0x0c1bc8b8(*unaff_r5,*unaff_r4,2,0);
  func_0x0c1baf58(*unaff_r4,0x150,0x1e0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c42f2d8(*unaff_r4,uVar1);
  uRam200ce148 = func_0x0c3bda64(*unaff_r4);
  func_0x0c1baf58(uRam200ce148,0x40);
  uVar1 = func_0x0c1c13a8();
  uVar5 = 0;
  func_0x0c3bdaba(uRam200ce148,uVar1);
  uVar6 = 1;
  uVar7 = 0;
  func_0x0c1bc8b8(uRam200ce148,*unaff_r4,1,0xf6);
  func_0x0c3bda96(uRam200ce148,0x2c6ae183);
  func_0x0c1c1158(uRam200ce148,&UNK_0c302575,7,0);
  func_0x0c28250c();
  func_0x0c282624();
  uVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = 0x2c6aff78;
  while( true ) {
    uVar2 = func_0x0c1d8e0c(uVar1);
    func_0x0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(uVar7 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = uVar6 & 0xff;
    if (uVar6 == 10) {
      func_0x0c1c1158(uVar2,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar2,&UNK_0c3092ed,8,0);
      iVar4 = 0x74;
    }
    else {
      func_0x0c1c1158(uVar2,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar2,&UNK_0c3092ed,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    func_0x0c1bc8b8(uVar2,uVar1,1,iVar4);
    func_0x0c1baf58(uVar2,0x68,0x60);
    func_0x0c282684(uVar2);
    uVar2 = func_0x0c1debbc(uVar2);
    func_0x0c1c305a(uVar2,uRam200ce75c,0);
    uVar3 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1efff6(uVar2);
    if (uVar6 == 10) break;
    uVar6 = uVar6 + 1;
    if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
      uVar7 = uVar7 + 1 & 0xff;
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
    }
  }
  func_0x0c1bc880(*unaff_r4);
  return;
}


