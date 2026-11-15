//  @ 0xc2769fc  (thumb)

/* WARNING: Instruction at (ram,0x0c276a4c) overlaps instruction at (ram,0x0c276a4a)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2769fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = *(undefined4 *)(param_4 + 4);
  if (param_3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 4);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  uVar1 = func_0x0c260900(0,uVar5,0xc,param_4 + 8,param_4);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  func_0x0c06b0e8(6,0x2c6bb5ab,0x2c6bf31a,0x2c6bc982,uVar5,uVar1);
  uVar5 = func_0x0c42ad58(uVar4,0);
  uVar2 = FUN_0c273378();
  func_0x0c1bafe2(uVar2,2,0,0x2a);
  func_0x0c1c303a(uVar2,0xff11e645,0);
  uVar2 = func_0x0c1debbc(uVar5);
  func_0x0c1bafe2(uVar2,2,0,0xbf);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c2eee14(uVar2,0x200cdb28,0xff,0);
  func_0x0c1c303a(uVar2,0xff11e645,0);
  uVar1 = func_0x0c1debbc(uVar5);
  func_0x0c2eee14(uVar1,0x200c90b8,0x99,0);
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  func_0x0c4349c0(unaff_r7 + 0x5c,0,0x1c);
  uVar3 = *(uint *)(iVar6 + 8);
  if (uVar3 < 7) {
    if (uVar3 < 4) {
LAB_0c276b48:
      *(undefined4 *)(unaff_r4 + 4) = 0x15;
      uVar4 = FUN_0c273378(uVar5);
      uVar5 = func_0x0c0645e0(0x2c6bb60c);
      func_0x0c1e3e08(uVar1,uVar5);
      goto LAB_0c276b26;
    }
  }
  else if (uVar3 != 0xf) goto LAB_0c276b48;
  uVar5 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar4 = func_0x0c3beedc(uVar4);
  uVar7 = func_0x0c486028(uVar5);
  uVar8 = uVar7;
  func_0x0c068350(unaff_r7 + 0x58,0x1f,0x2c769fad);
  uVar5 = func_0x0c2f3b20(0x200cb7ac);
  func_0x0c3c8384(uVar4,uVar5,0x2c64bb12,unaff_r7 + 0x58,uVar8);
  uVar5 = func_0x0c2f3b20(0x200c90a8);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  uVar5 = func_0x0c0645e0(0x2c6bb5cb);
  func_0x0c3c8384(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0x2c64bb12,uVar5);
  uVar5 = func_0x0c0645e0(0x2c6bb5e3);
  func_0x0c1e3e08(uVar1,uVar5);
  func_0x0c06b0e8(6,0x2c6bb5fa,0x2c6bf31a,0x2c6bc982,uVar7);
LAB_0c276b26:
  func_0x0c1bafe2(uVar4,2,0,0x131);
  func_0x0c1bafe2(uVar1,2,0,0x188);
  return;
}


