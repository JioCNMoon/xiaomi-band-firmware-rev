// FUN_0c179b10 @ 0xc179b10  (thumb)

void FUN_0c179b10(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((*(byte *)(param_1 + 0xc) & 0xf) == 6) {
    uVar2 = *(uint *)(param_1 + 0xc);
    if (0xf < uVar2) {
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_0c17a238(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),uVar2 >> 4);
        uVar2 = *(uint *)(param_1 + 0xc);
      }
      FUN_0c17a238(*(undefined4 *)(param_1 + 0x10),param_2,uVar2 >> 4);
      iVar1 = FUN_0c175b60();
      while (iVar1 != 0) {
        *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
        iVar1 = FUN_0c175b80(param_1);
      }
LAB_0c179a7a:
      do {
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
        for (iVar1 = FUN_0c175b60(param_1); iVar1 != 0; iVar1 = FUN_0c175b80(param_1,iVar1)) {
          if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
            return;
          }
          pcVar3 = *(code **)(iVar1 + 4);
          if ((pcVar3 != (code *)0x0) && (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1e))) {
            (*pcVar3)(iVar1,param_1,(uint)*(byte *)(iVar1 + 0x10),pcVar3,unaff_r4,unaff_r5,unaff_r7,
                      in_lr);
            if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
              return;
            }
            if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) goto LAB_0c179a7a;
            *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
          }
        }
        if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
          return;
        }
      } while( true );
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbe09b0,0x88,0x2cd86e04,0x2cbe09f0);
  }
  return;
}


