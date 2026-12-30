// FUN_0c5d1320 @ 0xc5d1320  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d1320(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *apuStack_50 [5];
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cbb7918,0x2cbb23e4,0x2cd418ac);
    return;
  }
  uRam20122124 = *param_2;
  uRam20122128 = param_2[1];
  uRam2012212c = param_2[2];
  uRam20122130 = param_2[3];
  uRam20122134 = param_2[4];
  uRam20122138 = param_2[5];
  uRam2012213c = param_2[6];
  uRam20122140 = param_2[7];
  uRam20122144 = param_2[8];
  uRam20122148 = param_2[9];
  uRam2012214c = param_2[10];
  uRam20122150 = param_2[0xb];
  uRam20122154 = param_2[0xc];
  iVar4 = FUN_0c4ba2a4();
  uVar5 = FUN_0c125c38(uRam2cd413e0);
  uVar5 = FUN_0c9a7260(param_1,uVar5,1,0,0);
  func_0x0c4c9188(uVar5,2,0,0);
  uVar5 = func_0x0c4c81e0(param_1,0);
  uStack_58 = (uint)uStack_58._3_1_ << 0x18;
  func_0x0c4c8cb8(uVar5,uStack_58,0);
  func_0x0c4c8770(uVar5,0,0);
  func_0x0c4c91b0(uVar5,0x10);
  if (iVar4 == 0) {
    func_0x0c4c8628(uVar5,0x130,0x134);
  }
  else {
    func_0x0c4c8628(uVar5,0x130,0xd4);
  }
  func_0x0c4c9188(uVar5,2,0,0x40);
  uVar5 = FUN_0c408514(uVar5);
  func_0x0c4c8628(uVar5,0x130,0x200007d1);
  func_0x0c4c91b0(uVar5,2);
  func_0x0c4c83f8(uVar5,0);
  uVar6 = FUN_0c125c38(uRam2cd413dc);
  FUN_0c408560(uVar5,0,param_2 + 2,uVar6,0,0,0);
  iVar7 = FUN_0c408ae0(uVar5);
  iVar8 = FUN_0c408b30(uVar5);
  if (iVar7 != 0) {
    FUN_0c3ff898(iVar7,0x2010cf34,0xff,0);
    func_0x0c4c8830(iVar7,2,0);
    func_0x0c4c8d78(iVar7,0x6a,0);
  }
  if (iVar8 != 0) {
    FUN_0c3ff898(iVar8,0x2010cef8,0xff,0);
    uStack_54 = CONCAT13(uStack_54._3_1_,0x21bd3a);
    func_0x0c4c8a70(iVar8,uStack_54,0);
    func_0x0c4c8830(iVar8,2,0);
  }
  FUN_0c408ce0(uVar5,1);
  func_0x0c4c9188(uVar5,9,0);
  apuStack_50[2] = (undefined *)FUN_0c125c38(0x2cbf5030);
  uStack_3a = 0x33;
  apuStack_50[3] = &UNK_0c6912b9;
  uStack_3c = 0x3333;
  uStack_38 = FUN_0c125c38(uRam2cd413d8);
  puStack_34 = &UNK_0c691655;
  uStack_2a = 0x33;
  uStack_2c = 0x3333;
  iVar7 = FUN_0c4ba58c(0x14);
  cVar3 = FUN_0c4ba58c(1);
  if (((*(char *)((int)param_2 + 1) == '\x10') || (*(char *)((int)param_2 + 1) == '\x15')) &&
     (cVar3 != '\x04')) {
    uVar5 = _FUN_0c5d15e4;
    if (iVar7 << 0x1e < 0) {
      uVar5 = 0x2cbf5030;
    }
    apuStack_50[2] = (undefined *)FUN_0c125c38(uVar5);
  }
  iVar7 = 0;
  apuStack_50[0] = (undefined *)0x0;
  apuStack_50[1] = (undefined *)0x0;
  ppuVar10 = apuStack_50;
  puVar1 = &uStack_58;
  while( true ) {
    puVar9 = (undefined *)FUN_0c988474(param_1);
    *ppuVar10 = puVar9;
    func_0x0c4c8628(puVar9,0x144,0x58);
    FUN_0c988510(puVar9,*(undefined4 *)(&uStack_3c + iVar7 * 8));
    uVar5 = Keyboard(0x2010cf10);
    analyze_vigor_detail(puVar9,uVar5);
    func_0x0c4c8830(puVar9,2,0);
    func_0x0c4c8500(puVar9,100,0);
    FUN_0c988688(puVar9,0x2cb417c4,puVar1[4]);
    func_0x0c4c83f0(puVar9,puVar1[5],7,0);
    puVar9 = apuStack_50[1];
    if (iVar7 != 0) break;
    iVar7 = 1;
    ppuVar10 = ppuVar10 + 1;
    puVar1 = puVar1 + 4;
  }
  func_0x0c4c9188(apuStack_50[1],5,0,0xfffffffc);
  puVar2 = apuStack_50[0];
  func_0x0c4c8ef0(apuStack_50[0],puVar9,0xb,0,0xfffffff8);
  if ((iVar4 != 0) &&
     ((*(char *)((int)param_2 + 1) == '\x10' || (*(char *)((int)param_2 + 1) == '\x15')))) {
    return;
  }
  func_0x0c4c8960(puVar2,1);
  return;
}


