// FUN_0c47d90c @ 0xc47d90c  (thumb)

void FUN_0c47d90c(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_48;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint auStack_30 [3];
  
  iVar8 = *(int *)(param_3 + 0x14);
  uVar9 = iVar8 - 1;
  if (uVar9 == param_2) {
    if (iVar8 != 0x15) {
      if (0x13 < (int)uVar9) {
        return;
      }
      uStack_34 = uStack_34 & 0xff000000;
      func_0x0c4c8cb8(param_1,uStack_34,0);
      uVar4 = func_0x0c4c81e0(param_1,0);
      chartDataSetsParse();
      uVar5 = FUN_0c988474(uVar4);
      auStack_30[0] = CONCAT13(auStack_30[0]._3_1_,0x4788ff);
      FUN_0c988510(uVar5,auStack_30[0]);
      func_0x0c4c83f8(uVar5,0xff,0);
      func_0x0c4c8628(uVar5,0xa0,0x58);
      func_0x0c4c8500(uVar5,0x28,0);
      FUN_0c130d20(4,0x2cba4948,0x2cb85898,0x2cd232d0,1);
      FUN_0c9884ec(uVar5,0x2cb95e28);
      if (uVar9 < 3) {
        iVar2 = FUN_0c47d45c(0,param_3,0);
        if (iVar2 < 0x26) {
          uVar6 = 0x9c;
          uVar10 = 0x130;
          uVar7 = 0xb8;
        }
        else {
          uVar6 = 0x80;
          uVar10 = 0x114;
          uVar7 = 0x9c;
        }
        if ((iVar8 == 3) && (iVar8 = FUN_0c47d45c(0,param_3,1), uVar10 = uVar6, iVar8 < 0x26)) {
          uVar10 = uVar7;
        }
        func_0x0c4c8628(param_1,0x148,uVar10);
        func_0x0c4c8628(uVar4,0x148,uVar10);
        func_0x0c4c9188(uVar5,5,0,0xfffffffc);
      }
      else {
        func_0x0c4c8628(param_1,0x148,0x70);
        func_0x0c4c8628(uVar4,0x148,0x70);
        func_0x0c4c9188(uVar5,2,0,0xc);
      }
      func_0x0c4c83f0(uVar5,&UNK_0c53d58d,7,0);
      return;
    }
  }
  else {
    if ((int)param_2 < 0x14) {
      func_0x0c4c91b0(param_1,0x10);
      func_0x0c4c8628(param_1,0x148,0x200007d1);
      uStack_48 = CONCAT13(uStack_48._3_1_,0x220000);
      uStack_48 = CONCAT22(uStack_48._2_2_,0x2222);
      func_0x0c4c8cb8(param_1,uStack_48,0);
      iVar8 = FUN_0c408ae0(param_1);
      if (iVar8 != 0) {
        puVar1 = (undefined4 *)FUN_0c47a43c(param_2);
        uVar4 = FUN_0c4787e0(*(undefined1 *)(puVar1 + 1));
        uVar5 = FUN_0c4787ac(*(undefined1 *)(puVar1 + 1));
        func_0x0c4c8d60(iVar8,uVar4,uVar5,*puVar1);
        func_0x0c4c8bf8(iVar8,3);
        func_0x0c4c8628(iVar8,199,0x30);
        FUN_0c3ff898(iVar8,0x2010cf28,0xff,0);
        func_0x0c4c8830(iVar8,1,0);
        func_0x0c4c8a70(iVar8,0xffffff,0);
      }
      iVar2 = FUN_0c408b30(param_1);
      if (iVar2 != 0) {
        iVar3 = FUN_0c47d45c(iVar2,param_3,param_2);
        func_0x0c4c8bf8(iVar2,1);
        func_0x0c4c8628(iVar2,199,0x200007d1);
        uVar4 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar2,uVar4,0);
        func_0x0c4c8a70(iVar2,0x999999,0);
        if (iVar3 < 0x26) {
          func_0x0c4c8628(param_1,0x148,0x70);
        }
        else {
          func_0x0c4c80e8(iVar2,0x4a);
          func_0x0c4c8628(param_1,0x148,0x8c);
        }
      }
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        return;
      }
      readjust_scroll(auStack_30,10);
      if ((auStack_30[0] & 0xff) != 1) {
        func_0x0c4c9160(iVar8,0);
      }
      func_0x0c4c8830(iVar8,3,0);
      return;
    }
    if (iVar8 != 0x15) {
      return;
    }
    if (param_2 != 0x14) {
      return;
    }
  }
  func_0x0c4c8628(param_1,0x148,0x4f);
  uStack_3c = uStack_3c & 0xff000000;
  func_0x0c4c8cb8(param_1,uStack_3c,0);
  uVar4 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar4,0x148,0x4f);
  uVar4 = func_0x0c4c8f30(uVar4);
  uVar5 = FUN_0c125c38(0x2cba4934);
  func_0x0c4c9490(uVar4,uVar5);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
  func_0x0c4c8a70(uVar4,uStack_38,0);
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8628(uVar4,0x145,0x200007d1);
  func_0x0c4c9188(uVar4,2,0,3);
  return;
}


