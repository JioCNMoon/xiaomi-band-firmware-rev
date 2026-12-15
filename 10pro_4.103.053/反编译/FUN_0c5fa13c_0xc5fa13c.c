// FUN_0c5fa13c @ 0xc5fa13c  (thumb)

void FUN_0c5fa13c(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc4532c,0x2cc452d0,0x2cdc4740,param_2);
  }
  else {
    iVar1 = FUN_0c714204();
    if (iVar1 != 0) {
      uVar4 = FUN_0c71421c();
      FUN_0ca4ef40(3,0,0x2cc45348,0x2cc452d0,0x2cdc4740,uVar4);
      return;
    }
    if (param_3 << 0x1f < 0) {
      uVar4 = *param_1;
      while (iVar1 = FUN_0ca65968(uVar4,auStack_58,0xc,0), -1 < iVar1) {
        if (iVar1 != 0xc) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          uVar4 = 0x2cc453a0;
          goto LAB_0c5fa294;
        }
        switch(auStack_58[0]) {
        case 0:
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_4c = uStack_54;
          uVar5 = uStack_50;
          FUN_0ca4ef40(6,0,0x2cc453d0,0x2cc452d0,0x2cdc4740,uStack_54,uStack_50);
          iVar1 = FUN_0c713ccc(&uStack_4c);
          if (iVar1 != 0) {
            FUN_0ca4ef40(3,0,0x2cc453f0,0x2cc452d0,0x2cdc4740,iVar1,uVar5);
            FUN_0ca57f88(uStack_54);
            FUN_0ca57f88(uStack_50);
            return;
          }
          FUN_0c713e0c(100);
          FUN_0c713e78(uStack_50);
          FUN_0ca57f88(uStack_50);
          FUN_0ca57f88(uStack_54);
          break;
        case 1:
          FUN_0c71415c(uStack_54,0);
          FUN_0ca57f88(uStack_54);
          break;
        case 2:
          func_0x0c596e18(&uStack_4c,0,0x2c);
          uStack_3c = uStack_54;
          (*pcRam200eae98)(&uStack_4c);
          FUN_0ca57f88(uStack_54);
          break;
        case 3:
          func_0x0c596e18(&uStack_4c,0,0x2c);
          uStack_3c = uStack_54;
          uStack_40 = 0x200eaec8;
          (*pcRam200eae90)(&uStack_4c);
          FUN_0ca57f88(uStack_54);
        }
      }
      piVar2 = (int *)FUN_0ca40254();
      if ((*piVar2 != 0xb) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb)) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar4 = 0x2cc45374;
LAB_0c5fa294:
        FUN_0ca4ef40(3,0,uVar4,0x2cc452d0,0x2cdc4740,iVar1,*puVar3);
        return;
      }
    }
  }
  return;
}


