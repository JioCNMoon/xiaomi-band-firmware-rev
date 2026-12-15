// FUN_0c6d95d0 @ 0xc6d95d0  (thumb)

undefined4 FUN_0c6d95d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar1 = FUN_0c6e00c8();
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)ps_record_2(1,8), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    piVar3 = (int *)ps_record_2(1,0x18,0xc6d9611,puVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                                ,in_lr);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      piVar3[1] = 0;
      piVar3[2] = 0xc6d9611;
      piVar3[3] = (int)puVar2;
      piVar3[4] = -1;
      iVar1 = iRam201098c8;
      if ((iRam201098c8 == 0) ||
         (piVar4 = (int *)ps_record_2(1,0x14,piVar3,0xffffffff,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                      unaff_r8), piVar4 == (int *)0x0)) {
        uVar5 = 0xffffffff;
      }
      else {
        piVar4[2] = (int)&UNK_0c6da0b9;
        piVar4[3] = (int)&UNK_0c6da079;
        piVar4[4] = (int)piVar3;
        FUN_0ca4584c(iVar1);
        iVar1 = iRam201098c8;
        iVar6 = *(int *)(iRam201098c8 + 0x40);
        *piVar4 = iRam201098c8 + 0x3c;
        piVar4[1] = iVar6;
        **(int **)(iVar1 + 0x40) = (int)piVar4;
        *(int **)(iVar1 + 0x40) = piVar4;
        FUN_0ca458a8();
        FUN_0ca46318(iRam201098c8 + 0x1c);
        uVar5 = 0;
      }
      return uVar5;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


