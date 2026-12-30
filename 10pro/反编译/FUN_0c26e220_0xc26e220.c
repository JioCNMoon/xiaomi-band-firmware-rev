// FUN_0c26e220 @ 0xc26e220  (thumb)

void FUN_0c26e220(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_20;
  
  func_0x0c4c8980(param_1,0,0x40);
  uVar6 = (uint)*(byte *)(param_2 + 0x24);
  if (uVar6 != 0) {
    uVar6 = *(uint *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x40);
    *(uint *)(param_1 + 0x2c) = uVar6;
  }
  uVar3 = FUN_0c247b98(0x2cb47ee0);
  if (uVar3 != 0) {
    iVar4 = sgateway(uVar3,&uStack_20,10);
    uVar2 = uStack_20;
    if (uStack_20 != uVar3) {
      iVar5 = func_0x0c4c85b0(uVar3);
      uVar6 = uVar3 + iVar5;
      if (uVar2 == uVar6) {
        uVar6 = 0x26fa;
        if (iVar4 - 0x15U < 0x26fb) {
          *(int *)(param_1 + 0x20) = iVar4;
        }
      }
    }
    FUN_0c241a7c(uVar3);
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 == 0) {
    iVar4 = FUN_0c1101a4(0,0x10b,&uStack_20);
    if ((iVar4 == 0) && (uVar3 = (uint)uStack_20._2_2_, 0x14 < uVar3)) {
      *(uint *)(param_1 + 0x20) = uVar3;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x20);
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x4f;
        goto LAB_0c26e27e;
      }
    }
  }
  if (0x100 < (int)uVar3) {
    uVar6 = 0x100;
  }
  if (0x100 < (int)uVar3) {
    *(uint *)(param_1 + 0x20) = uVar6;
  }
LAB_0c26e27e:
  uVar1 = uRam20103a50;
  *(undefined4 *)(param_1 + 0x30) = 0x96;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}


