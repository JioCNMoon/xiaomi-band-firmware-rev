// FUN_0c4db514 @ 0xc4db514  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4db514(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *unaff_r4;
  byte *pbVar9;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 uVar10;
  int unaff_r11;
  int in_r12;
  
  uVar6 = param_4 >> 0x11;
  pbVar7 = (byte *)0x3f;
LAB_0c4db43c:
  do {
    *(byte **)(in_r12 + unaff_r11 * 4) = pbVar7;
    iVar1 = FUN_0c4da5d0();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbb93e4,0x2cb7aa24,0x2cd2a284,param_1,uVar6,param_4);
    }
    else {
      iVar1 = FUN_0c5129a0();
      if (iVar1 != 0) {
        uVar2 = Keyboard(0x2010cd9c);
        func_0x0c4c8e78(iVar1,uVar2,0);
      }
      if ((unaff_r4 == (byte *)0x3) && (unaff_r6 == (byte *)0x2)) {
        uVar2 = func_0x0c4c8f30();
        FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
        func_0x0c4c9188(uVar2,2,0,0x10e);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
        func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x1c),0);
        uVar10 = FUN_0c125c38(0x2cbb9470);
        func_0x0c4c9490(uVar2,uVar10);
      }
    }
    while( true ) {
      unaff_r6 = (byte *)((uint)(unaff_r6 + 1) & 0xffff);
      if (*(byte **)(unaff_r5 + 6) <= unaff_r6) {
        uVar10 = *(undefined4 *)(unaff_r7 + 4);
        uVar2 = FUN_0c511e8c();
        func_0x0c4c8628(uVar2,0x144,0x58);
        func_0x0c4c9188(uVar2,5,0,0xffffffe6);
        if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
          uVar3 = 0x2cbb94b8;
        }
        else {
          uVar3 = 0x2cbb94c4;
        }
        uVar3 = FUN_0c125c38(uVar3);
        FUN_0c988688(uVar2,0x2cb417c4,uVar3);
        func_0x0c4c83f0(uVar2,&UNK_0c598275,7,uVar10);
        return;
      }
      unaff_r11 = (int)unaff_r6 * 3;
      iVar1 = *(int *)(unaff_r5 + 10);
      iVar8 = (int)unaff_r6 * 0xc;
      if (unaff_r8 <= unaff_r6) {
        uVar5 = *(int *)(unaff_r7 + 0x14) + ((int)unaff_r6 - (int)unaff_r8) * 0x1c;
        goto LAB_0c4db2d4;
      }
      *(int *)(unaff_r7 + 0x10) = iVar8;
      uVar5 = FUN_0c4df838(iVar1 + iVar8);
      if (uVar5 != 0) break;
      FUN_0c130d20(3,0x2cbb9490,0x2cb7aa24,0x2cd2a284);
    }
    iVar1 = *(int *)(unaff_r5 + 10);
    iVar8 = *(int *)(unaff_r7 + 0x10);
LAB_0c4db2d4:
    *(uint *)(iVar1 + iVar8 + 4) = (uint)*(ushort *)(uVar5 + 0x14);
    in_r12 = *(int *)(unaff_r5 + 10);
    pbVar7 = *(byte **)(in_r12 + (int)unaff_r6 * 0xc);
    if ((pbVar7 != (byte *)0x7f) && ((byte *)0x4 < pbVar7 + -0x3b)) {
      if ((pbVar7 == (byte *)0x80) || (pbVar7 + -0x40 < (byte *)0x6)) {
        switch(*unaff_r10) {
        case 0x28:
        case 0x31:
          pbVar7 = (byte *)0x40;
          break;
        case 0x29:
          pbVar7 = (byte *)0x42;
          break;
        case 0x2a:
          pbVar7 = (byte *)0x43;
          break;
        case 0x2b:
          pbVar7 = (byte *)0x44;
          break;
        case 0x2c:
          pbVar7 = (byte *)0x45;
          break;
        case 0x2d:
          pbVar7 = (byte *)0x41;
        }
      }
      goto LAB_0c4db43c;
    }
    pbVar9 = unaff_r4;
    switch(*unaff_r10) {
    case 0x28:
    case 0x31:
      goto FUN_0c59b43a;
    case 0x29:
      goto code_r0x0c59b53c;
    case 0x2b:
      FUN_0c59a5e0();
      return;
    case 0x2c:
    case 0x2a:
code_r0x0c59b53c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      goto FUN_0c59b43c;
    }
  } while( true );
FUN_0c59b43a:
  while( true ) {
    uVar5 = unaff_r5;
    pbVar9 = unaff_r4;
    unaff_r5 = uVar5;
FUN_0c59b43c:
    iVar1 = FUN_0c9e5158(0x17,uVar5,pbVar7,iVar8);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe3f14,0x2cd3c940,unaff_r5);
    }
    if (unaff_r8 == pbVar9) break;
    unaff_r4 = pbVar9 + 1;
    iVar8 = 0;
    pbVar7 = unaff_r6;
    unaff_r5 = (uint)*pbVar9;
  }
  FUN_0c9e5158(2,3,&UNK_0c65a455,0);
  FUN_0c981450(_FUN_0c59b534,&UNK_0c65a69d,0);
  iVar1 = FUN_0c31ae94(_FUN_0c59b538,0);
  if (iVar1 == 0) {
    iVar8 = FUN_0c9d5b4c();
    for (iVar1 = *(int *)(iVar8 + 4); iVar8 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      iVar4 = func_0x0c4c9518(iVar1 + 8,0x2cbca454);
      if (iVar4 != 0) {
        FUN_0c9d5c68(0x2cbca454);
        FUN_0c31ae44(_FUN_0c59b538,1);
        break;
      }
    }
  }
  FUN_0c31ae44(_FUN_0c59b53c,1);
  FUN_0c223b84(0x2011ef38,&UNK_0c659fed,1000,0,1000,0);
  return;
}


