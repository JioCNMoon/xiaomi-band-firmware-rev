//  @ 0xc21b748  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c21b748(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  byte bVar8;
  
  uVar5 = (uint)bRam00000023;
  if (&stack0x00000344 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c1c96dc(&stack0x00000344,0,in_r3);
  func_0x0c1c2f2a(&stack0x00000344,0xc,0);
  uVar1 = FUN_0c21b3e8(&stack0x00000344);
  iVar2 = func_0x0c22126c();
  if (iVar2 == 0) {
    func_0x0c1bba44(uVar1,1);
  }
  for (bVar8 = 0; uVar6 = (uint)bVar8, uVar6 < uVar5; bVar8 = bVar8 + 1) {
    uVar3 = func_0x0c1bf09c(&stack0x00000344);
    func_0x0c1baf58(uVar3,0x146,0xd2);
    func_0x0c1c2f3a(uVar3,0xff262626,0);
    func_0x0c1c309a(uVar3,0x24,0);
    func_0x0c1c2faa(uVar3,0);
    func_0x0c1c2fba(uVar3,0);
    func_0x0c1f0074(uVar3,0);
    func_0x0c1bbaba(uVar3,0x10);
    if ((1 < uVar6) && (uVar5 - 1 == uVar6)) {
      func_0x0c1bbaba(uVar3,0x1000);
    }
    iVar2 = func_0x0c3db8cc(uVar3,2);
    func_0x0c1bba44(iVar2,0x4000);
    func_0x0c1baf58(iVar2,0x146,0xd2);
    func_0x0c1c309a(iVar2,0x24,0);
    func_0x0c1c2faa(iVar2,0);
    func_0x0c1bc880(iVar2);
    iVar4 = unaff_r7 + 0x50 + uVar6 * 4;
    iVar7 = *(int *)(iVar4 + -0x24);
    func_0x0c46d848(iVar2,iVar7,*(undefined4 *)(iVar4 + -0x48));
    func_0x0c3dcf68(iVar2,1);
    func_0x0c3dd1dc(iVar2);
    func_0x0c3dcf68(iVar2,0);
    func_0x0c1c1158(iVar2,&UNK_0c2997c5,5,0);
    *(int *)(iVar2 + 0x10) = iVar7;
    if ((iVar7 == 0x3821) && (iVar2 = func_0x0c22126c(), iVar2 != 0)) {
      func_0x0c1bba44(uVar1,1);
    }
  }
  puRam200cad70 = &stack0x00000344;
  func_0x0c1bafe2(&stack0x00000344,2,0,0x2b);
  func_0x0c1c1158(&stack0x00000344,&UNK_0c2973dd,10,0);
  if (uVar5 != 0) {
    func_0x0c1c1158(&stack0x00000344,&UNK_0c2997c5,5,0);
  }
  func_0x0c1c0ad4(puRam200cad70,10,0);
  FUN_0c219494();
  return;
}


