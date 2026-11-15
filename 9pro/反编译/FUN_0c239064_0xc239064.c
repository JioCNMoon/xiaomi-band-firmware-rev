//  @ 0xc239064  (thumb)

void FUN_0c239064(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int unaff_r7;
  uint uStack_a4;
  undefined8 uStack_a0;
  int aiStack_98 [2];
  undefined8 uStack_90;
  undefined1 auStack_78 [44];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar6 = (int)*(char *)(unaff_r7 + param_4);
  platformVersionCode();
  if (param_3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(6,0x2c6a570f,0x2c6a5183,0x2c6a8959);
    func_0x0c3ddeac(0x280000);
    func_0x0c3e39a8(0x280000);
    return;
  }
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
  func_0x0c1bc880(iVar6);
  param_3[1] = iVar6;
  uVar2 = func_0x0c1bf09c(iVar6);
  param_3[2] = uVar2;
  func_0x0c1baf58(uVar2,(int)(short)((*(short *)(iVar6 + 0x18) + 1) - *(short *)(iVar6 + 0x14)),
                  (int)(short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16)));
  func_0x0c2f3a00(param_3[2]);
  func_0x0c1bbaba(param_3[2],0x10);
  func_0x0c3c8980(&UNK_0c2bae45);
  uVar2 = func_0x0c1deba0(param_3[2]);
  func_0x0c1c4020(0x2c6a5189,&uStack_a4);
  func_0x0c1baf58(uVar2,(uStack_a4 << 0xb) >> 0x15,uStack_a4 >> 0x15);
  func_0x0c1e17d8(uVar2,0x2c6a5189);
  func_0x0c1bafe2(uVar2,2,0,0x3b);
  uVar3 = FUN_0c237230(param_3[2],0,0,0,0);
  func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c2b94a5,7,param_3);
  piVar10 = (int *)*param_3;
  if (*piVar10 == 0) {
    iVar7 = piVar10[8];
    iVar8 = piVar10[2];
    iVar9 = piVar10[3];
    func_0x0c06b0e8(6,0x2c6a573e,0x2c6a5183,0x2c6a8959,0,iVar9,iVar8,iVar7);
    iVar6 = FUN_0c23864c(piVar10 + 2);
    if (iVar6 == 0) goto LAB_0c23917e;
    bVar1 = *(int *)(iVar6 + 0x18) < 2;
    func_0x0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959,*(int *)(iVar6 + 0x18),iVar9,iVar8,iVar7);
  }
  else {
    aiStack_98[0] = piVar10[3];
    aiStack_98[1] = 0;
    func_0x0c0712d4(aiStack_98,auStack_4c);
    uStack_a0 = func_0x0c06b470(0);
    func_0x0c0712d4(&uStack_a0,auStack_78);
    func_0x0c06b0e8(6,0x2c6a5792,0x2c6a5183,0x2c6a8959,uStack_44,uStack_48,uStack_38,uStack_3c,
                    uStack_40);
    iVar6 = func_0x0c1debbc(param_3[2]);
    func_0x0c1e44d8(iVar6,3);
    func_0x0c1b913a(iVar6,0x144);
    uVar4 = FUN_0c2374ec(uStack_44 & 0xff);
    uVar5 = FUN_0c2374b8(uStack_44 & 0xff);
    func_0x0c068350(&uStack_90,0x14,uVar4,uVar5,uStack_48);
    func_0x0c1e3e08(iVar6,&uStack_90);
    if (iVar6 != 0) {
      bVar1 = true;
      goto LAB_0c2392b4;
    }
LAB_0c23917e:
    bVar1 = true;
  }
  uStack_90 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_90,auStack_4c);
  iVar6 = func_0x0c1debbc(param_3[2]);
  func_0x0c1e44d8(iVar6,3);
  func_0x0c1b913a(iVar6,0x144);
  uVar4 = FUN_0c2374ec(uStack_44 & 0xff);
  uVar5 = FUN_0c2374b8(uStack_44 & 0xff);
  func_0x0c068350(auStack_78,0x14,uVar4,uVar5,uStack_48);
  func_0x0c1e3e08(iVar6,auStack_78);
LAB_0c2392b4:
  func_0x0c2eee14(iVar6,0x200cb7ac,0xff,0);
  func_0x0c1c308a(iVar6,2,0);
  func_0x0c1bafe2(iVar6,2,0,0xb1);
  if (bVar1) {
    uVar2 = FUN_0c237230(param_3[2],0,0,0,1);
    func_0x0c1bc8b8(uVar2,uVar3,0xb,0,0xfffffff8);
    func_0x0c1bba44(uVar2,2);
    func_0x0c1c1158(uVar2,&UNK_0c2baf8d,7,param_3);
  }
  else {
    func_0x0c1bafe2(uVar2,2,0,0x72);
    func_0x0c1bafe2(iVar6,2,0,0xdd);
  }
  if (param_3[3] != 0) {
    func_0x0c1d8698();
    param_3[3] = 0;
  }
  uRam200cbbd0 = 0;
  uVar2 = func_0x0c1da288(&UNK_0c2bad59,60000,param_3);
  param_3[3] = uVar2;
  return;
}


