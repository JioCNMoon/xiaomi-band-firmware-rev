// FUN_0c179cd0 @ 0xc179cd0  (thumb)

void FUN_0c179cd0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar2 = func_0x0c19615c();
  iVar3 = func_0x0c195b84(param_1);
  uVar2 = FUN_0c13d780(uVar2,1);
  if ((*(byte *)(iVar3 + 0xc) & 0xf) != 2) {
    FUN_0c175ce8(2,0x2cbe09b0,0x5a,0x2cd86e4c,0x2cbe09f0);
    return;
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  *(undefined4 *)(iVar3 + 0x14) = uVar5;
  iVar1 = FUN_0c175b60();
  while (iVar1 != 0) {
    *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
    iVar1 = FUN_0c175b80(iVar3);
  }
LAB_0c179a7a:
  do {
    *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xfe;
    for (iVar1 = FUN_0c175b60(iVar3); iVar1 != 0; iVar1 = FUN_0c175b80(iVar3,iVar1)) {
      if ((*(byte *)(iVar3 + 0xc) & 0xf) == 0) {
        return;
      }
      pcVar4 = *(code **)(iVar1 + 4);
      if ((pcVar4 != (code *)0x0) && (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1e))) {
        (*pcVar4)(iVar1,iVar3,(uint)*(byte *)(iVar1 + 0x10),pcVar4,unaff_r4,unaff_r5,unaff_r7,in_lr)
        ;
        if ((*(byte *)(iVar3 + 0xc) & 0xf) == 0) {
          return;
        }
        if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) goto LAB_0c179a7a;
        *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
      }
    }
    if ((*(byte *)(iVar3 + 0x18) & 1) == 0) {
      return;
    }
  } while( true );
}


