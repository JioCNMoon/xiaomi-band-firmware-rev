// FUN_0c34b3e8 @ 0xc34b3e8  (thumb)

void FUN_0c34b3e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  undefined4 ***pppuVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 **ppuStack_28;
  undefined4 auStack_24 [2];
  
  iVar5 = 4;
  pppuVar4 = &ppuStack_28;
  ppuStack_28 = (undefined4 ***)0x0;
  auStack_24[0] = 4;
  pppuVar3 = pppuVar4;
  iVar2 = FUN_0ca5d7c4(param_1,1,param_2,pppuVar4,auStack_24);
  if (iVar2 == 0) {
    if (0x3ff < (int)ppuStack_28) {
      return;
    }
    ppuStack_28 = (undefined4 ***)0x400;
    pppuVar3 = pppuVar4;
    iVar5 = FUN_0ca5d560(param_1,1,param_2,pppuVar4,4);
    unaff_r5 = 0;
    if (iVar5 == 0) {
      iVar2 = FUN_0ca5d7c4(param_1,1,param_2,pppuVar4,auStack_24);
      if (iVar2 != 0) goto LAB_0c34b476;
      if (0x3ff < (int)ppuStack_28) {
        return;
      }
      pppuVar3 = (undefined4 ***)ppuStack_28;
      FUN_0ca3dfe4(0x2cbfaa58,0x2c,0);
      goto LAB_0c34b462;
    }
  }
  else {
LAB_0c34b462:
    FUN_0ca3dfe4(0x2cbfaa58,0x25,0);
  }
  pppuVar4 = pppuVar3;
  FUN_0ca3dfe4(0x2cbfaa58,0x2a,unaff_r5);
LAB_0c34b476:
  FUN_0ca3dfe4(0x2cbfaa58,0x2b,iVar5);
  switch(*pppuVar4) {
  case (undefined4 **)0xe8:
    uVar1 = FUN_0c350d44(pppuVar4[0x10],0,pppuVar4[0x11],pppuVar4 + 0x12,pppuVar4[0xf],0,
                         pppuVar4 + 3);
    *(undefined1 *)(pppuVar4 + 3) = uVar1;
    return;
  case (undefined4 **)0xe9:
    uVar1 = FUN_0c350ec4(pppuVar4[0xf]);
    *(undefined1 *)(pppuVar4 + 3) = uVar1;
    return;
  case (undefined4 **)0xea:
    uVar1 = FUN_0c350e48(pppuVar4 + 0x10,pppuVar4[0xf],pppuVar4 + 3);
    *(undefined1 *)(pppuVar4 + 3) = uVar1;
    return;
  case (undefined4 **)0xeb:
    uVar1 = FUN_0c350f34(pppuVar4[0x10],*(undefined1 *)(pppuVar4 + 0xf));
    *(undefined1 *)(pppuVar4 + 3) = uVar1;
    break;
  case (undefined4 **)0xec:
    uVar1 = FUN_0c350f80(pppuVar4[0x10],*(undefined1 *)(pppuVar4 + 0xf),&stack0x00000130);
    *(undefined1 *)(pppuVar4 + 3) = uVar1;
    return;
  }
  return;
}


