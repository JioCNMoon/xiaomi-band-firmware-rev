// FUN_0c54008c @ 0xc54008c  (thumb)

void FUN_0c54008c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_7c;
  undefined4 auStack_68 [17];
  
  puRam20119cec = (undefined4 *)func_0x0c4c7a40(0x28);
  if (puRam20119cec == (undefined4 *)0x0) {
    return;
  }
  func_0x0c4c9520(puRam20119cec,0,0x28);
  puVar8 = puRam20119cec;
  uVar3 = func_0x0c4c7a40(0x34);
  puVar2 = puRam20119cec;
  puVar8[3] = uVar3;
  func_0x0c4c9520(puVar2[3],0,0x34);
  func_0x0c4c89d0(puRam20119cec[3],param_3,0x34);
  uVar3 = FUN_0c125c38(param_3 + 10);
  uVar3 = FUN_0c9a7260(param_2,uVar3,1,0,0);
  uRam20119ce8 = uVar3;
  func_0x0c4c7f10(0x20119cf0,param_3 + 10);
  uStack_e4 = CONCAT13(uStack_e4._3_1_,0xffffff);
  FUN_0c40a9a4(uVar3,uStack_e4);
  FUN_0c53fb3c(auStack_c0);
  puVar8 = puRam20119cec;
  readjust_scroll(&uStack_f0,10);
  puVar8[5] = uStack_f0;
  puVar8[6] = uStack_ec;
  puVar8 = puRam20119cec;
  puRam20119cec[8] = uStack_b4;
  puVar8[9] = uStack_b0;
  puVar8[7] = uStack_bc;
  cVar1 = *(char *)(puVar8 + 5);
  FUN_0c53fb3c(&uStack_94);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c9188(uVar3,2,0,0x80);
  FUN_0c3ff898(uVar3,0x2010d108,0xff,0);
  *puRam20119cec = uVar3;
  uVar4 = func_0x0c4c8f30(param_2);
  func_0x0c4c9188(uVar4,2,0,0xea);
  FUN_0c3ff898(uVar4,0x2010d054,0xff,0);
  puRam20119cec[1] = uVar4;
  func_0x0c4c8980(auStack_e0,0,0x20);
  func_0x0c4c8980(auStack_68,0,0x40);
  switch(uStack_7c) {
  case 0:
    uVar6 = 0x2cbcdd14;
    break;
  case 1:
    uVar6 = 0x2cbcdc98;
    break;
  case 2:
    uVar6 = 0x2cbcdcac;
    break;
  case 3:
    uVar6 = 0x2cbcdcc0;
    break;
  case 4:
    uVar6 = 0x2cbcdcd8;
    break;
  case 5:
    uVar6 = 0x2cbcdcec;
    break;
  case 6:
    uVar6 = 0x2cbcdd00;
    break;
  default:
    goto LAB_0c5401d2;
  }
  uVar6 = FUN_0c125c38(uVar6);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,uVar6);
LAB_0c5401d2:
  if (cVar1 == '\x01') {
    if (iStack_8c < 0xc) {
      iVar5 = iStack_8c;
      if (iStack_8c == 0) {
        iVar5 = 0xc;
      }
      uVar6 = FUN_0c125c38(0x2cbcbd18);
      FUN_0c12a8bc(auStack_e0,0x20,uVar6,iVar5,uStack_90);
      iVar5 = func_0x0c4c85b0(auStack_68);
      uVar7 = 0x2cbcdd28;
      uVar6 = uStack_90;
    }
    else {
      iVar5 = iStack_8c % 0xc;
      if (iVar5 == 0) {
        iVar5 = 0xc;
      }
      uVar6 = FUN_0c125c38(0x2cbcbd18);
      FUN_0c12a8bc(auStack_e0,0x20,uVar6,iVar5,uStack_90);
      iVar5 = func_0x0c4c85b0(auStack_68);
      uVar7 = 0x2cbcdd38;
      uVar6 = uStack_90;
    }
    uVar7 = FUN_0c125c38(uVar7);
    FUN_0c12a8bc((int)auStack_68 + iVar5,0x40 - iVar5,0x2cb4c0ac,uVar7,uVar6);
  }
  else {
    FUN_0c12a8bc(auStack_e0,0x20,0x2cbe5ea4,iStack_8c,uStack_90);
  }
  func_0x0c4c9490(uVar3,auStack_e0);
  func_0x0c4c9490(uVar4,auStack_68);
  iVar5 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(iVar5,0x2010ce5c,0xff,0);
  func_0x0c4c9188(iVar5,2,0,0x11c);
  puVar8 = puRam20119cec;
  puRam20119cec[2] = iVar5;
  if (iVar5 != 0) {
    FUN_0c53fc10();
    puVar8 = puRam20119cec;
  }
  uVar3 = func_0x0c4c7ed0(&UNK_0c6003b9,1000,0);
  puVar8[4] = uVar3;
  uVar3 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar3,0xa0,0x58);
  uStack_94 = CONCAT13(uStack_94._3_1_,0x222222);
  func_0x0c4c8cb8(uVar3,uStack_94,0);
  auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x222222);
  func_0x0c4c8cb8(uVar3,auStack_68[0],0x20);
  FUN_0c9884ec(uVar3,0x2cbcc994);
  func_0x0c4c9188(uVar3,2,0,0x184);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c5ffae1,7,param_3);
  *(undefined4 **)(param_1 + 0x3c) = puRam20119cec;
  return;
}


