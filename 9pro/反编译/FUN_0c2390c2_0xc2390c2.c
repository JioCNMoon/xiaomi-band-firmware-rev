//  @ 0xc2390c2  (thumb)

void FUN_0c2390c2(undefined4 param_1,short param_2,short param_3,short param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *piVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  func_0x0c1baf58(param_1,(int)(short)((param_2 + 1) - *(short *)(unaff_r5 + 0x14)),
                  (int)(short)((param_3 + 1) - param_4));
  func_0x0c2f3a00(unaff_r4[2]);
  func_0x0c1bbaba(unaff_r4[2],0x10);
  func_0x0c3c8980(&UNK_0c2bae45);
  uVar2 = func_0x0c1deba0(unaff_r4[2]);
  func_0x0c1c4020(0x2c6a5189,unaff_r7 + 0xc);
  func_0x0c1baf58(uVar2,(uint)(*(int *)(unaff_r7 + 0xc) << 0xb) >> 0x15,
                  ((uint)*(ushort *)(unaff_r7 + 0xe) << 0x10) >> 0x15);
  func_0x0c1e17d8(uVar2,0x2c6a5189);
  func_0x0c1bafe2(uVar2,2,0,0x3b);
  uVar3 = FUN_0c237230(unaff_r4[2],0,0,0);
  func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c2b94a5,7);
  piVar6 = (int *)*unaff_r4;
  if (*piVar6 == 0) {
    func_0x0c06b0e8(6,0x2c6a573e,0x2c6a5183,0x2c6a8959);
    iVar4 = FUN_0c23864c(piVar6 + 2);
    if (iVar4 == 0) goto LAB_0c23917e;
    bVar1 = *(int *)(iVar4 + 0x18) < 2;
    func_0x0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959);
  }
  else {
    *(int *)(unaff_r7 + 0x18) = piVar6[3];
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 100);
    uVar7 = func_0x0c06b470(0);
    *(undefined8 *)(unaff_r7 + 0x10) = uVar7;
    func_0x0c0712d4(unaff_r7 + 0x10,unaff_r7 + 0x38);
    func_0x0c06b0e8(6,0x2c6a5792,0x2c6a5183,0x2c6a8959);
    iVar4 = func_0x0c1debbc(unaff_r4[2]);
    func_0x0c1e44d8(iVar4,3);
    func_0x0c1b913a(iVar4,0x144);
    uVar5 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    uVar5 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
    func_0x0c068350(unaff_r7 + 0x20,0x14,*(undefined4 *)(unaff_r7 + 4),uVar5);
    func_0x0c1e3e08(iVar4,unaff_r7 + 0x20);
    if (iVar4 != 0) {
      bVar1 = true;
      goto LAB_0c2392b4;
    }
LAB_0c23917e:
    bVar1 = true;
  }
  uVar7 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar7;
  func_0x0c0712d4(unaff_r7 + 0x20,unaff_r7 + 100);
  iVar4 = func_0x0c1debbc(unaff_r4[2]);
  func_0x0c1e44d8(iVar4,3);
  func_0x0c1b913a(iVar4,0x144);
  uVar5 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
  *(undefined4 *)(unaff_r7 + 4) = uVar5;
  uVar5 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
  func_0x0c068350(unaff_r7 + 0x38,0x14,*(undefined4 *)(unaff_r7 + 4),uVar5);
  func_0x0c1e3e08(iVar4,unaff_r7 + 0x38);
LAB_0c2392b4:
  func_0x0c2eee14(iVar4,0x200cb7ac,0xff,0);
  func_0x0c1c308a(iVar4,2,0);
  func_0x0c1bafe2(iVar4,2,0,0xb1);
  if (bVar1) {
    uVar2 = FUN_0c237230(unaff_r4[2],0,0);
    func_0x0c1bc8b8(uVar2,uVar3,0xb,0);
    func_0x0c1bba44(uVar2,2);
    func_0x0c1c1158(uVar2,&UNK_0c2baf8d,7);
  }
  else {
    func_0x0c1bafe2(uVar2,2,0,0x72);
    func_0x0c1bafe2(iVar4,2,0,0xdd);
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


