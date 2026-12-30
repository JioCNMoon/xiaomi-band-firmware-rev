// FUN_0c751a88 @ 0xc751a88  (thumb)

undefined4 FUN_0c751a88(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0c72a26c(0x17,0x2cda0040);
  if (iRam2013c118 == 0) {
    uVar6 = 0x100;
    goto LAB_0c751aec;
  }
  puVar1 = (undefined4 *)FUN_0c72ac14(0x18);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0c751b0e:
    uVar6 = 7;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      uVar6 = 0x80;
    }
    else {
      puVar2 = (undefined4 *)ctrl_data_init(0x10);
      puVar1[4] = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        status_init(puVar1 + -2);
        goto LAB_0c751b0e;
      }
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      uVar6 = 0x90;
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
    }
    uVar3 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar3;
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80de89,&UNK_0c80de89,puVar1,uVar6);
    uVar6 = 0;
  }
LAB_0c751aec:
  FUN_0c72a308(0x17,0x2cda0040);
  return uVar6;
}


