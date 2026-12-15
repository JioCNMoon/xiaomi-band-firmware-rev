// FUN_0c362c9c @ 0xc362c9c  (thumb)

undefined4 FUN_0c362c9c(int param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  short sStack_1a;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar4 = FUN_0c347f3c(uRam20102d58); iVar4 != 0; iVar4 = FUN_0c347f5c(uRam20102d58,iVar4)) {
      iVar5 = FUN_0c347f80(iVar4);
      if (param_1 == iVar5) {
        sStack_1a = param_2 + *(short *)(param_1 + 4);
        iVar4 = FUN_0c348094(*(undefined4 *)(param_1 + 0x14),0xc362ac9,&sStack_1a);
        if (iVar4 == 0) {
          return 7;
        }
        uVar6 = (uint)*(ushort *)(iVar4 + 4);
        iVar4 = iVar4 + 8;
        if (iVar4 == 0) {
          return 7;
        }
        if (uVar6 == 0) {
          return 7;
        }
        FUN_0ca4584c(0x200d34c4);
        iVar5 = FUN_0c348094(uRam20102c7c,0xc35fcd9,iVar4);
        FUN_0ca458a8(0x200d34c4);
        if (iVar5 == 0) {
          return 0x33;
        }
        puVar2 = (uint *)FUN_0ca57fd4(uVar6 * 4);
        if (puVar2 == (uint *)0x0) {
          uVar3 = 3;
        }
        else {
          iVar5 = 0;
          puVar7 = puVar2;
          do {
            iVar1 = iVar5 * 2;
            iVar5 = iVar5 + 0x1a;
            puVar8 = puVar7 + 1;
            *puVar7 = (uint)*(ushort *)(iVar4 + iVar1);
            puVar7 = puVar8;
          } while (puVar8 != puVar2 + uVar6);
          iVar4 = FUN_0cb90040(puVar2,uVar6);
          FUN_0ca57f88(puVar2);
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            iVar5 = FUN_0c367338(3);
            if (iVar5 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfee88,0x2cda0f18,iVar4);
            }
            uVar3 = 1;
          }
        }
        return uVar3;
      }
    }
  }
  return 7;
}


