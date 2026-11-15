//  @ 0xc3d2850  (thumb)

void FUN_0c3d2850(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  
  uVar6 = *(byte *)(param_2 + 2) & 0x7f;
  psVar8 = (short *)param_2[4];
  iVar5 = param_2[1];
  if (uVar6 == uRam200adbe0) {
LAB_0c3d2872:
    sVar1 = *psVar8;
    if (*(short *)(iVar5 + 0x30) != sVar1) {
      *(short *)(iVar5 + 0x30) = sVar1;
      if (sVar1 == 0x100) {
        func_0x0c1bbaba(*(undefined4 *)(iVar5 + 0x38),1);
        func_0x0c1bba44(*(undefined4 *)(iVar5 + 0x34),1);
      }
      else {
        func_0x0c1bbaba(*(undefined4 *)(iVar5 + 0x38),1);
        func_0x0c1bbaba(*(undefined4 *)(iVar5 + 0x34),1);
        uVar2 = outline_opa(*(undefined4 *)(iVar5 + 0x38),4);
        iVar3 = func_0x0c1d998c(*(undefined4 *)(iVar5 + 0x2c),uVar2);
        iVar7 = iVar5 + 0x24;
        if (*(int *)(iVar5 + 0x2c) != iVar3) {
          func_0x0c1c1c88(iVar7);
          func_0x0c4349c0(iVar3,0,4);
          func_0x0c1e9be0(iVar7);
        }
        *(int *)(iVar5 + 0x2c) = iVar3;
        FUN_0c3bad90(*(undefined4 *)(iVar5 + 0x38),4,iVar7,iVar3,uVar2);
        func_0x0c1e17d8(*(undefined4 *)(iVar5 + 0x34),iVar7);
        func_0x0c1def2c(*(undefined4 *)(iVar5 + 0x34),*(undefined2 *)(iVar5 + 0x30));
        func_0x0c1bafe2(*(undefined4 *)(iVar5 + 0x34),1,0);
        func_0x0c1bba44(*(undefined4 *)(iVar5 + 0x38),1);
        func_0x0c1bbaba(*(undefined4 *)(iVar5 + 0x34),1);
      }
    }
  }
  else {
    if (uVar6 != uRam200adbc8) {
      iVar3 = func_0x0c1c098c(0x2c754954);
      if (iVar3 != 1) {
        return;
      }
      if (uVar6 == uRam200adbe0) goto LAB_0c3d2872;
      if (uVar6 != uRam200adbc8) {
        return;
      }
    }
    if (param_2[1] == *param_2) {
      puVar4 = *(undefined4 **)(iVar5 + 0x50);
      if (psVar8 == (short *)0x0) {
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        uVar2 = 0x2c751aa7;
      }
      else {
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        uVar2 = 0x2c751a9a;
      }
      func_0x0c3eac90(*puVar4,uVar2);
    }
  }
  return;
}


