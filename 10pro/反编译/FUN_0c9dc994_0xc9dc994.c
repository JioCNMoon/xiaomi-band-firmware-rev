// FUN_0c9dc994 @ 0xc9dc994  (thumb)

void FUN_0c9dc994(undefined4 param_1,undefined4 param_2)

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
  
  uVar4 = func_0x0ca01068(param_2);
  iVar5 = func_0x0ca004b0(param_2);
  if (uVar4 == 0x24) {
    FUN_0c9dc890();
  }
  else if (uVar4 == 4) {
    FUN_0c9dc6d0(param_2);
  }
  else if ((((uVar4 < 0x1d) && ((int)((0x12800000U >> (uVar4 & 0xff)) << 0x1f) < 0)) &&
           (0 < *(int *)(iVar5 + 0x44))) && ((int)((uint)*(byte *)(iVar5 + 0x3d) << 0x1f) < 0)) {
    iVar6 = func_0x0ca000d0(param_2);
    uVar3 = uRam2014038c;
    uVar2 = uRam20140388;
    uVar1 = uRam20140384;
    if (uVar4 == 0x17) {
      puVar7 = (undefined4 *)(iVar6 + 0x18);
      uRam20140380 = *puVar7;
      uRam20140384 = *(undefined4 *)(iVar6 + 0x1c);
      uRam20140388 = *(undefined4 *)(iVar6 + 0x20);
      uRam2014038c = *(undefined4 *)(iVar6 + 0x24);
      uStack_28 = *(undefined4 *)(iVar5 + 0x1c);
      uStack_20 = *(undefined4 *)(iVar5 + 0x24);
      iStack_1c = *(int *)(iVar5 + 0x28);
      iStack_24 = iStack_1c - *(int *)(iVar5 + 0x44);
      func_0x0ca00eb0(puVar7,puVar7,&uStack_28);
    }
    else if (uVar4 == 0x19) {
      *(undefined4 *)(iVar6 + 0x18) = uRam20140380;
      *(undefined4 *)(iVar6 + 0x1c) = uVar1;
      *(undefined4 *)(iVar6 + 0x20) = uVar2;
      *(undefined4 *)(iVar6 + 0x24) = uVar3;
    }
  }
  func_0x0ca00358(0x2cdbfc84,param_2);
  return;
}


