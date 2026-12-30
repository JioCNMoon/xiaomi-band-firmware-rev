// FUN_0c4be52c @ 0xc4be52c  (thumb)

undefined2 *
FUN_0c4be52c(undefined2 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte abStack_78 [16];
  byte abStack_68 [4];
  undefined4 auStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [56];
  
  *param_3 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  puVar4 = param_1;
  if (param_1 != (undefined2 *)0x0) {
    puVar4 = (undefined2 *)func_0x0c4349c0(param_1,0,param_2);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uRam200aedb8;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uRam200aedb0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = uRam200aedb4;
  }
  if ((param_1 != (undefined2 *)0x0) &&
     (puVar4 = puRam200aedd4, puRam200aedd4 != (undefined2 *)0xffffffff)) {
    iVar1 = (int)puRam200aedd4 * 0x20;
    puVar7 = (undefined4 *)0x2c7aeb54;
    pbVar3 = abStack_68;
    do {
      uVar2 = *puVar7;
      uVar5 = puVar7[1];
      puVar7 = puVar7 + 2;
      *(undefined4 *)pbVar3 = uVar2;
      *(undefined4 *)(pbVar3 + 4) = uVar5;
      pbVar3 = pbVar3 + 8;
    } while (puVar7 != (undefined4 *)0x2c7aeb64);
    if (iRam200aedd0 == 1) {
      iVar10 = 0x17;
      iVar12 = 8;
      uVar2 = 6;
      uVar8 = 0x31;
      puVar7 = (undefined4 *)(param_1 + 6);
      puVar4 = param_1 + 10;
    }
    else {
      iVar10 = 0x27;
      iVar12 = 0x18;
      uVar2 = 0x10;
      uVar8 = 0x30;
      puVar7 = (undefined4 *)(param_1 + 0xe);
      puVar4 = param_1 + 0x12;
    }
    func_0x0c4349c0(param_1,0,iVar10);
    *param_1 = *(undefined2 *)(iVar1 + 0x2c7aeb74);
    iVar11 = 0x10;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 0x2c7aeb76);
    *(undefined1 *)((int)param_1 + 3) = uVar8;
    func_0x0c4349c0(abStack_78,0,0x10);
    pbVar3 = (byte *)0x200aedc0;
    pbVar6 = abStack_78;
    pbVar9 = abStack_68;
    do {
      iVar11 = iVar11 + -1;
      *pbVar6 = *pbVar3 ^ *pbVar9;
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar9 = pbVar9 + 1;
    } while (iVar11 != 0);
    FUN_0c4bdc98(abStack_78,uVar2,&uStack_58);
    func_0x0c4349f0(param_1 + 2,&uStack_58,iVar12);
    uVar2 = FUN_0c4bdad8(param_1,iVar12 + 4,0);
    FUN_0c068300(&uStack_58,0x2c63f367,uVar2);
    *puVar7 = uStack_58;
    puVar7[1] = uStack_54;
    FUN_0c068300(&uStack_58,0x2c6954a7,iVar10 + -3,auStack_50);
    *puVar4 = (undefined2)uStack_58;
    if (param_3 != (int *)0x0) {
      *param_3 = iVar10;
    }
    return (undefined2 *)0x1;
  }
  return puVar4;
}


