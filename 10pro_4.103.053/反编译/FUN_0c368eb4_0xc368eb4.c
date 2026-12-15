// FUN_0c368eb4 @ 0xc368eb4  (thumb)

undefined4 FUN_0c368eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  uint uStack_2c;
  
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  uStack_3c = 0;
  if (iRam20102ee0 != 0) {
    return 0xfffffff7;
  }
  puVar2 = (undefined4 *)FUN_0ca54430();
  *puVar2 = 0;
FUN_0c368ef2:
  iVar3 = FUN_0ca543e8(param_2,param_3,0x2cc021c4,0x200d3740,0);
  if (iVar3 == -1) {
    piVar6 = (int *)FUN_0ca54430();
    if (*piVar6 < 1) {
      iRam20102ee0 = FUN_0c3505ec(param_1,0x2cda1aac);
    }
    else if ((uStack_2c & 0xff) == 0) {
      iRam20102ee0 = FUN_0c350648(param_1,&uStack_40,0x2cda1aac);
    }
    else {
      iRam20102ee0 = FUN_0c3506b8(param_1,&uStack_40,&uStack_38,0x2cda1aac);
    }
    return 0;
  }
  switch(iVar3) {
  case 0x66:
    puVar2 = (undefined4 *)FUN_0ca54424();
    uVar1 = FUN_0ca4803c(*puVar2);
    FUN_0ca4ef40(6,0,0x2cc02184,uVar1);
    uStack_2c = CONCAT31(uStack_2c._1_3_,1);
    uStack_30 = uVar1;
  default:
    goto FUN_0c368ef2;
  case 0x6c:
    puVar2 = (undefined4 *)FUN_0ca54424();
    uVar5 = FUN_0ca4803c(*puVar2);
    if (uVar5 < 2) {
      uStack_40._0_2_ = CONCAT11((char)uVar5,(undefined1)uStack_40);
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02168,*puVar2);
    break;
  case 0x6d:
    puVar2 = (undefined4 *)FUN_0ca54424();
    iVar3 = FUN_0ca4803c(*puVar2);
    if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)iVar3);
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02148,*puVar2);
    break;
  case 0x70:
    puVar2 = (undefined4 *)FUN_0ca54424();
    iVar3 = FUN_0ca4eea8(*puVar2,0x2cc02120,2);
    if (iVar3 == 0) {
      uStack_40 = uStack_40 & 0xffffff;
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    iVar3 = FUN_0ca4eea8(*puVar2,0x2cc02124,2);
    if (iVar3 == 0) {
      uStack_40 = CONCAT13(1,(undefined3)uStack_40);
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    iVar3 = FUN_0ca4eea8(*puVar2,0x2cd4fcbc,5);
    if (iVar3 == 0) {
      uStack_40 = CONCAT13(2,(undefined3)uStack_40);
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02128,*puVar2);
    break;
  case 0x74:
    puVar2 = (undefined4 *)FUN_0ca54424();
    uVar5 = FUN_0ca4803c(*puVar2);
    if (uVar5 < 2) {
      uStack_40._0_3_ = CONCAT12((char)uVar5,(undefined2)uStack_40);
      goto FUN_0c368ef2;
    }
    puVar2 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02104,*puVar2);
    break;
  case 0x79:
    puVar2 = (undefined4 *)FUN_0ca54424();
    uVar4 = FUN_0ca4803c(*puVar2);
    switch(uVar4) {
    case 0:
      uStack_3c = 0;
      goto FUN_0c368ef2;
    case 1:
      uStack_3c = 1;
      goto FUN_0c368ef2;
    case 2:
      uStack_3c = 2;
      goto FUN_0c368ef2;
    case 3:
      uStack_3c = 3;
      goto FUN_0c368ef2;
    default:
      puVar2 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc0219c,*puVar2);
    }
  }
  return 0xfffffffc;
}


