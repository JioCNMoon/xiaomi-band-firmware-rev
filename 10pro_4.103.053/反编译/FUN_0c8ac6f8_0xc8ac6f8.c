// FUN_0c8ac6f8 @ 0xc8ac6f8  (thumb)

void FUN_0c8ac6f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar4 = func_0x0c596998(param_2);
  iVar5 = func_0x0c5976f0(param_2);
  if (uVar4 == 0x27) {
    FUN_0c8ac5fc();
  }
  else if (uVar4 == 4) {
    FUN_0c8ac424(param_2);
  }
  else if ((((uVar4 < 0x20) && ((int)((0x94000000U >> (uVar4 & 0xff)) << 0x1f) < 0)) &&
           (0 < *(int *)(iVar5 + 0x44))) && ((int)((uint)*(byte *)(iVar5 + 0x3d) << 0x1f) < 0)) {
    iVar6 = func_0x0c596218(param_2);
    uVar3 = uRam20116f80;
    uVar2 = uRam20116f7c;
    uVar1 = uRam20116f78;
    if (uVar4 == 0x1a) {
      puVar7 = (undefined4 *)(iVar6 + 0x18);
      uRam20116f74 = *puVar7;
      uRam20116f78 = *(undefined4 *)(iVar6 + 0x1c);
      uRam20116f7c = *(undefined4 *)(iVar6 + 0x20);
      uRam20116f80 = *(undefined4 *)(iVar6 + 0x24);
      uStack_28 = *(undefined4 *)(iVar5 + 0x1c);
      uStack_20 = *(undefined4 *)(iVar5 + 0x24);
      iStack_1c = *(int *)(iVar5 + 0x28);
      iStack_24 = iStack_1c - *(int *)(iVar5 + 0x44);
      func_0x0c595ef8(puVar7,puVar7,&uStack_28);
    }
    else if (uVar4 == 0x1c) {
      *(undefined4 *)(iVar6 + 0x18) = uRam20116f74;
      *(undefined4 *)(iVar6 + 0x1c) = uVar1;
      *(undefined4 *)(iVar6 + 0x20) = uVar2;
      *(undefined4 *)(iVar6 + 0x24) = uVar3;
    }
  }
  (*(code *)0x2c6bd5)(0x2cdfbd50,param_2);
  return;
}


