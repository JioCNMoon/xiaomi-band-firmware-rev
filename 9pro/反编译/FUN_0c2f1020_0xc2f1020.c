// FUN_0c2f1020 @ 0xc2f1020  (thumb)

undefined4 FUN_0c2f1020(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  puVar4 = (undefined4 *)param_2[2];
  psVar5 = (short *)*param_2;
  uVar7 = param_2[1];
  uVar2 = *puVar4;
  iVar3 = puVar4[1];
  if (param_2[3] == 1) {
    if (psVar5 == (short *)0x0) {
      uVar2 = FUN_0c2f0cf0();
    }
    else if (*psVar5 == 2) {
      if ((uVar7 < 0x10) || (*(char *)(param_1 + 1) != '\x02')) {
        uVar2 = 0xfffffff7;
      }
      else {
        uVar2 = FUN_0c471b70(*(undefined4 *)(param_1 + 4));
      }
    }
    else {
      uVar2 = 0xffffff9f;
    }
  }
  else {
    iVar1 = 0;
    puVar6 = puVar4 + param_2[3] * 2;
    for (; puVar4 != puVar6; puVar4 = puVar4 + 2) {
      iVar3 = puVar4[1];
      iVar1 = iVar1 + iVar3;
    }
    iVar3 = FUN_0c0711f4(iVar1,uVar2,iVar3);
    if (iVar3 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar1 = 0;
      for (puVar4 = (undefined4 *)param_2[2]; puVar4 != puVar6; puVar4 = puVar4 + 2) {
        func_0x0c4349f0(iVar3 + iVar1,*puVar4,puVar4[1]);
        iVar1 = iVar1 + puVar4[1];
      }
      if (psVar5 == (short *)0x0) {
        uVar2 = FUN_0c2f0cf0(param_1,iVar3,iVar1);
      }
      else if (*psVar5 == 2) {
        if ((uVar7 < 0x10) || (*(char *)(param_1 + 1) != '\x02')) {
          uVar2 = 0xfffffff7;
        }
        else {
          uVar2 = FUN_0c471b70(*(undefined4 *)(param_1 + 4),iVar3,iVar1,param_3,psVar5,uVar7);
        }
      }
      else {
        uVar2 = 0xffffff9f;
      }
      FUN_0c0707a4(iVar3);
    }
  }
  return uVar2;
}


