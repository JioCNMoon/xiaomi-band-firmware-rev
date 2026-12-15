// romfs_read @ 0xc6dff40  (thumb)

uint romfs_read(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_28 = CONCAT44(param_2,0x2cdd343c);
  uVar2 = FUN_0ca4ef40(6,0,0x2cc71900,0x2cc6f468);
  iVar4 = iRam20109588;
  if (param_2 != 2) {
    if ((param_2 == 0) &&
       (uVar2 = FUN_0c6e1018(1), iVar4 = iRam20109588, *(char *)(iRam20109588 + 0x38) != '\0')) {
      piVar1 = (int *)(iRam20109588 + 0x3c);
      *(undefined1 *)(iRam20109588 + 0x38) = 0;
      if (*piVar1 < 3) {
        iVar3 = *piVar1 + 1;
        *(int *)(iVar4 + 0x3c) = iVar3;
        uStack_20 = 3;
        uStack_1c = 1000;
        uStack_28 = CONCAT44(iVar3,0x2cdd343c);
        FUN_0ca4ef40(3,0,0x2cc7191c,0x2cc6f468);
        uStack_28 = 0;
        uVar2 = FUN_0c280bc0(iRam20109588 + 0x40,0xc6dfe65,1000,0);
      }
      else {
        uStack_28 = 0x32cdd343c;
        uVar2 = FUN_0ca4ef40(3,0,0x2cc71954,0x2cc6f468);
      }
    }
    return uVar2;
  }
  *(undefined1 *)(iRam20109588 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  FUN_0c986410(param_1,0xff,0);
  uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
  uVar2 = FUN_0c54c764(0x2cc713fc,0);
  if ((uVar2 != 0) && (uVar2 = FUN_0c54c948(0x2cc714d4,0), 0 < (int)uVar2)) {
    iVar4 = 0;
    puVar5 = (undefined4 *)0x2cdd3a88;
    do {
      iVar3 = iVar4 * 0x40 + 0x20109610;
      puVar6 = puVar5 + 1;
      uVar2 = FUN_0c54c588(*puVar5,iVar3,0x2ccef414);
      if ((0 < (int)uVar2) && (*(char *)(iVar4 * 0x40 + 0x20109610) != '\0')) {
        aiStack_38[iVar4] = iVar3;
        iVar4 = iVar4 + 1;
      }
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x2cdd3a98);
    if (0 < iVar4) {
      uStack_40 = 0x2cdd3a6c;
      iStack_3c = iVar4;
      FUN_0ca4ef40(6,0,0x2cc733fc,0x2cc6f468);
      FUN_0c6e112c(aiStack_38,iVar4,1);
      uVar2 = FUN_0c6e00c8();
      if (uVar2 != 0) {
        if (uVar2 == 0) {
          return 6;
        }
        uStack_18 = uStack_28._4_4_;
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_c0 = 1;
        uStack_c8 = 0x33;
        auStack_d8[0] = 0x1a;
        iVar4 = FUN_0c9875a0(uVar2,auStack_d8,&UNK_0c9858f1,0,0);
        return (uint)(iVar4 < 1);
      }
    }
  }
  return uVar2;
}


