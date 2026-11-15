//  @ 0xc1efa7c  (thumb)

void FUN_0c1efa7c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iStack_b8;
  undefined *puStack_b4;
  int iStack_a0;
  undefined *puStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_6c;
  undefined *puStack_68;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (((*param_1 == 0x130003) && (param_1[1] != 0)) && (cRam200c8d80 == '\0')) {
    if (iRam200c91d4 != 0) {
      func_0x0c1d8698();
      iRam200c91d4 = 0;
    }
    if ((param_1[1] != 0) && (iVar2 = *(int *)(param_1[1] + 4), iVar2 != 0)) {
      uVar1 = func_0x0c1c073c(iVar2,0);
      uVar1 = func_0x0c1c073c(uVar1,0);
      func_0x0c1bba44(uVar1,1);
      uVar1 = func_0x0c1c073c(iVar2,2);
      func_0x0c1bba44(uVar1,1);
      uVar1 = func_0x0c1c073c(iVar2,3);
      func_0x0c1bba44(uVar1,1);
      uVar1 = func_0x0c1bae32(param_1[1],0);
      func_0x0c4349c0(&iStack_6c,0);
      func_0x0c1d9218(&iStack_6c);
      iStack_6c = param_1[1];
      uStack_44 = 0xfffffff0;
      uStack_40 = 300;
      puStack_68 = &UNK_0c26f7c9;
      puStack_50 = &UNK_0c258359;
      uStack_4c = uVar1;
      uStack_48 = uVar1;
      FUN_0c1dbb58(&iStack_6c);
      uVar3 = (uint)*(ushort *)(param_1[1] + 0x36);
      func_0x0c4349c0(&iStack_b8,0,0x4c);
      func_0x0c1d9218(&iStack_b8);
      iStack_b8 = param_1[1];
      uStack_98 = uVar3;
      uStack_94 = uVar3;
      uVar4 = func_0x0c486004(uVar3);
      func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      uStack_90 = func_0x0c486638();
      uStack_8c = 300;
      puStack_b4 = &UNK_0c26f731;
      iStack_a0 = param_1[3];
      puStack_9c = &UNK_0c258359;
      FUN_0c1dbb58(&iStack_b8);
      cRam200c8d80 = '\x01';
      func_0x0c1c2efa(iVar2,4,0);
    }
  }
  return;
}


