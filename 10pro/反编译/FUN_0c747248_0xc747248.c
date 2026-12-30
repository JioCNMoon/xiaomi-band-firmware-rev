// FUN_0c747248 @ 0xc747248  (thumb)

void FUN_0c747248(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  piVar5 = *(int **)(*piRam2013c038 + 8);
  piVar6 = param_3;
  if (piVar5 == (int *)0x0) {
    return;
  }
joined_r0x0c747266:
  do {
    if (param_3 == (int *)0x0) {
      return;
    }
    for (iVar4 = *piVar5; iVar4 != 0; iVar4 = *(int *)(iVar4 + -4)) {
      iStack_28 = iVar4 + 4;
      iStack_24 = iStack_28 + (uint)*(ushort *)(iVar4 + 2);
      FUN_0c747124(&iStack_28,&uStack_30);
    }
    for (iVar4 = *param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar1 = FUN_0c746914(&uStack_30,iVar4);
      if (iVar1 == 0) {
        reset_setting(&uStack_30);
        piVar5 = (int *)piVar5[-1];
        param_3 = piVar5;
        goto joined_r0x0c747266;
      }
    }
    puVar2 = (uint *)FUN_0c72ac14(4);
    FUN_0c72ac34(param_2,puVar2);
    uVar3 = *(uint *)(*piVar5 + 5);
    *puVar2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
    reset_setting(&uStack_30);
    piVar5 = (int *)piVar5[-1];
    param_3 = (int *)((int)piVar6 - 1U & 0xffff);
    piVar6 = param_3;
    if (piVar5 == (int *)0x0) {
      return;
    }
  } while( true );
}


