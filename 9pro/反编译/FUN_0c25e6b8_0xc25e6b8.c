// FUN_0c25e6b8 @ 0xc25e6b8  (thumb)

void FUN_0c25e6b8(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (iRam200cd480 != 0) {
    uVar3 = 0;
    do {
      uVar4 = uVar3 & 0xff;
      if (*(uint *)(iRam200cd480 + 4) <= uVar4) goto LAB_0c25e6f6;
      iVar5 = iRam200cd480 + 8 + uVar4 * 8;
      uVar3 = uVar3 + 1;
    } while (param_1 !=
             ((uint)*(byte *)(iVar5 + 1) << 8 |
              (uint)*(byte *)(iRam200cd480 + 8 + uVar4 * 8) << 0x10 | (uint)*(byte *)(iVar5 + 2)));
    iVar5 = *(int *)(iVar5 + 4);
    if (iVar5 != 0) {
      iVar2 = func_0x0c434888(iVar5);
      iVar2 = param_2 * 5 + 1 + iVar2;
      puVar1 = auStack_28 + -(iVar2 + 7U & 0xfffffff8);
      func_0x0c4349c0(puVar1,0,iVar2);
      puStack_24 = &uStack_8;
      FUN_0c06860c(puVar1,iVar2,iVar5);
      FUN_0c2752d0(0x2c6b2c46,0x2c6b2c46,puVar1,0);
      return;
    }
  }
LAB_0c25e6f6:
  FUN_0c06b0e8(3,0x2c6b2c1c,0x2c6bf31a,0x2c6b3856,param_1);
  return;
}


