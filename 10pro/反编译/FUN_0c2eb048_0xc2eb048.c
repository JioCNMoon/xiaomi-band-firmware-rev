// FUN_0c2eb048 @ 0xc2eb048  (thumb)

void FUN_0c2eb048(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 ***pppuVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auStack_30c [60];
  undefined4 uStack_2d0;
  undefined2 uStack_2cc;
  undefined2 uStack_2ca;
  undefined1 auStack_2c8 [640];
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 **ppuStack_28;
  undefined4 auStack_24 [2];
  
  iVar5 = 4;
  puStack_30 = auStack_24;
  ppuStack_28 = (undefined4 ***)0x0;
  auStack_24[0] = 4;
  pppuVar4 = &ppuStack_28;
  iVar1 = FUN_0c13dc44(param_1,1,param_2);
  puVar3 = param_2;
  if (iVar1 == 0) {
    if (0x3ff < (int)ppuStack_28) {
      return;
    }
    puStack_30 = (undefined4 *)0x4;
    ppuStack_28 = (undefined4 ***)0x400;
    pppuVar4 = &ppuStack_28;
    iVar5 = FUN_0c13dab4(param_1,1,param_2);
    unaff_r5 = 0;
    if (iVar5 == 0) {
      puVar3 = auStack_24;
      pppuVar4 = &ppuStack_28;
      puStack_30 = puVar3;
      iVar1 = FUN_0c13dc44(param_1,1,param_2);
      if (iVar1 != 0) goto LAB_0c2eb0d6;
      if (0x3ff < (int)ppuStack_28) {
        return;
      }
      pppuVar4 = (undefined4 ***)ppuStack_28;
      FUN_0c124180(0x2cb52ec8,0x2c,0);
      goto LAB_0c2eb0c2;
    }
  }
  else {
LAB_0c2eb0c2:
    FUN_0c124180(0x2cb52ec8,0x25,0);
  }
  FUN_0c124180(0x2cb52ec8,0x2a,unaff_r5);
LAB_0c2eb0d6:
  uVar6 = 0xc2eb0e1;
  iVar1 = iVar5;
  uVar7 = FUN_0c124180(0x2cb52ec8,0x2b,iVar5);
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  puStack_48 = puVar3;
  uStack_44 = unaff_r5;
  uStack_40 = param_1;
  ppuStack_3c = &ppuStack_28;
  iStack_38 = iVar5;
  uStack_34 = uVar6;
  func_0x0c4c8980(auStack_30c,0,0x2c4);
  if ((undefined4 ***)0x1f < pppuVar4) {
    pppuVar4 = (undefined4 ***)0x20;
  }
  uStack_2d0 = *puVar2;
  uStack_2cc = *(undefined2 *)(puVar2 + 1);
  func_0x0c4c8db0(auStack_2c8,iVar1,(int)pppuVar4 * 0x14);
  uStack_2ca = SUB42(pppuVar4,0);
  FUN_0c2eea54((int)uVar7,auStack_30c,0x114);
  return;
}


