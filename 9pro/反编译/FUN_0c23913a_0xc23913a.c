//  @ 0xc23913a  (thumb)

void FUN_0c23913a(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int *piVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined8 uVar5;
  
  func_0x0c1bafe2();
  func_0x0c1bba44();
  func_0x0c1c1158();
  piVar4 = (int *)*unaff_r4;
  if (*piVar4 == 0) {
    func_0x0c06b0e8(6,0x2c6a573e,0x2c6a5183,0x2c6a8959);
    iVar2 = FUN_0c23864c(piVar4 + 2);
    if (iVar2 == 0) goto LAB_0c23917e;
    bVar1 = *(int *)(iVar2 + 0x18) < 2;
    func_0x0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959);
  }
  else {
    *(int *)(unaff_r7 + 0x18) = piVar4[3];
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 100);
    uVar5 = func_0x0c06b470();
    *(undefined8 *)(unaff_r7 + 0x10) = uVar5;
    func_0x0c0712d4(unaff_r7 + 0x10,unaff_r7 + 0x38);
    func_0x0c06b0e8(6,0x2c6a5792,0x2c6a5183,0x2c6a8959);
    iVar2 = func_0x0c1debbc(unaff_r4[2]);
    func_0x0c1e44d8(iVar2,3);
    func_0x0c1b913a(iVar2,0x144);
    uVar3 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
    func_0x0c068350(unaff_r7 + 0x20,0x14,*(undefined4 *)(unaff_r7 + 4),uVar3);
    func_0x0c1e3e08(iVar2,unaff_r7 + 0x20);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_0c2392b4;
    }
LAB_0c23917e:
    bVar1 = true;
  }
  uVar5 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar5;
  func_0x0c0712d4(unaff_r7 + 0x20,unaff_r7 + 100);
  iVar2 = func_0x0c1debbc(unaff_r4[2]);
  func_0x0c1e44d8(iVar2,3);
  func_0x0c1b913a(iVar2,0x144);
  uVar3 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
  func_0x0c068350(unaff_r7 + 0x38,0x14,*(undefined4 *)(unaff_r7 + 4),uVar3);
  func_0x0c1e3e08(iVar2,unaff_r7 + 0x38);
LAB_0c2392b4:
  func_0x0c2eee14(iVar2,0x200cb7ac,0xff,0);
  func_0x0c1c308a(iVar2,2,0);
  func_0x0c1bafe2(iVar2,2,0,0xb1);
  if (bVar1) {
    uVar3 = FUN_0c237230(unaff_r4[2],0,0);
    func_0x0c1bc8b8();
    func_0x0c1bba44(uVar3,2);
    func_0x0c1c1158(uVar3,&UNK_0c2baf8d,7);
  }
  else {
    func_0x0c1bafe2();
    func_0x0c1bafe2(iVar2,2,0,0xdd);
  }
  if (unaff_r4[3] != 0) {
    func_0x0c1d8698();
    unaff_r4[3] = 0;
  }
  uRam200cbbd0 = 0;
  uVar3 = func_0x0c1da288(&UNK_0c2bad59,60000);
  unaff_r4[3] = uVar3;
  return;
}


