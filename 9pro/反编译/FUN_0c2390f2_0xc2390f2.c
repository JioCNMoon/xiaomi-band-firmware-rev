//  @ 0xc2390f2  (thumb)

void FUN_0c2390f2(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int *piVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined8 uVar6;
  
  func_0x0c1c4020(0x2c6a5189,unaff_r7 + 0xc);
  func_0x0c1baf58();
  func_0x0c1e17d8();
  func_0x0c1bafe2();
  uVar2 = FUN_0c237230(unaff_r4[2]);
  func_0x0c1bafe2(uVar2,5);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c2b94a5,7);
  piVar5 = (int *)*unaff_r4;
  if (*piVar5 == 0) {
    func_0x0c06b0e8(6,0x2c6a573e,0x2c6a5183,0x2c6a8959);
    iVar3 = FUN_0c23864c(piVar5 + 2);
    if (iVar3 == 0) goto LAB_0c23917e;
    bVar1 = *(int *)(iVar3 + 0x18) < 2;
    func_0x0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959);
  }
  else {
    *(int *)(unaff_r7 + 0x18) = piVar5[3];
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 100);
    uVar6 = func_0x0c06b470();
    *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
    func_0x0c0712d4(unaff_r7 + 0x10,unaff_r7 + 0x38);
    func_0x0c06b0e8(6,0x2c6a5792,0x2c6a5183,0x2c6a8959);
    iVar3 = func_0x0c1debbc(unaff_r4[2]);
    func_0x0c1e44d8(iVar3,3);
    func_0x0c1b913a(iVar3,0x144);
    uVar4 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    uVar4 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
    func_0x0c068350(unaff_r7 + 0x20,0x14,*(undefined4 *)(unaff_r7 + 4),uVar4);
    func_0x0c1e3e08(iVar3,unaff_r7 + 0x20);
    if (iVar3 != 0) {
      bVar1 = true;
      goto LAB_0c2392b4;
    }
LAB_0c23917e:
    bVar1 = true;
  }
  uVar6 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
  func_0x0c0712d4(unaff_r7 + 0x20,unaff_r7 + 100);
  iVar3 = func_0x0c1debbc(unaff_r4[2]);
  func_0x0c1e44d8(iVar3,3);
  func_0x0c1b913a(iVar3,0x144);
  uVar4 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
  func_0x0c068350(unaff_r7 + 0x38,0x14,*(undefined4 *)(unaff_r7 + 4),uVar4);
  func_0x0c1e3e08(iVar3,unaff_r7 + 0x38);
LAB_0c2392b4:
  func_0x0c2eee14(iVar3,0x200cb7ac,0xff,0);
  func_0x0c1c308a(iVar3,2,0);
  func_0x0c1bafe2(iVar3,2,0,0xb1);
  if (bVar1) {
    uVar4 = FUN_0c237230(unaff_r4[2],0,0);
    func_0x0c1bc8b8(uVar4,uVar2,0xb,0);
    func_0x0c1bba44(uVar4,2);
    func_0x0c1c1158(uVar4,&UNK_0c2baf8d,7);
  }
  else {
    func_0x0c1bafe2();
    func_0x0c1bafe2(iVar3,2,0,0xdd);
  }
  if (unaff_r4[3] != 0) {
    func_0x0c1d8698();
    unaff_r4[3] = 0;
  }
  uRam200cbbd0 = 0;
  uVar2 = func_0x0c1da288(&UNK_0c2bad59,60000);
  unaff_r4[3] = uVar2;
  return;
}


