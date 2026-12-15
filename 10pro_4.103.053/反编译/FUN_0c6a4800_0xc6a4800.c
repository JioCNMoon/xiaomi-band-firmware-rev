// FUN_0c6a4800 @ 0xc6a4800  (thumb)

void FUN_0c6a4800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  if ((puRam20108ba8 == (undefined4 *)0x0) &&
     (puRam20108ba8 = (undefined4 *)func_0x0c596910(0x6c), puRam20108ba8 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf84c,0x2cc52434);
    return;
  }
  puVar4 = puRam20108ba8;
  uVar1 = FUN_0c6a4098();
  puVar4[0x15] = uVar1;
  puVar4 = puRam20108ba8;
  if (puRam20108ba8[0x15] == 0) {
    uVar1 = FUN_0c69b844();
    puVar4[0x15] = uVar1;
    puVar4 = puRam20108ba8;
    *(undefined1 *)((int)puRam20108ba8 + 0x52) = 1;
  }
  else {
    *(undefined1 *)((int)puRam20108ba8 + 0x52) = 0;
  }
  puVar4[0x18] = param_2;
  puVar4[0x19] = param_1;
  puVar4[0x12] = param_3;
  FUN_0c6a4488(param_3);
  puVar3 = puRam20108ba8;
  puVar4 = puRam20108ba8 + 0x12;
  *(undefined1 *)(puRam20108ba8 + 0x1a) = 0;
  switch(*puVar4) {
  case 0:
    iVar2 = puVar3[0x15];
    puVar3[0x13] = 5;
    pcVar5 = *(code **)(iVar2 + 0xb8);
    break;
  case 1:
    iVar2 = puVar3[0x15];
    puVar3[0x13] = 7;
    pcVar5 = *(code **)(iVar2 + 0xbc);
    break;
  case 2:
    iVar2 = puVar3[0x15];
    puVar3[0x13] = 4;
    pcVar5 = *(code **)(iVar2 + 0xc0);
    break;
  case 3:
    iVar2 = puVar3[0x15];
    puVar3[0x13] = 1;
    pcVar5 = *(code **)(iVar2 + 0xc4);
    break;
  default:
    goto LAB_0c6a486c;
  }
  uVar1 = (*pcVar5)(iVar2,0,param_2);
  puVar3[0x16] = uVar1;
  puVar3 = puRam20108ba8;
  if (puRam20108ba8[0x12] != 3) {
LAB_0c6a486c:
    uVar1 = FUN_0c88e4f4();
    *puVar3 = uVar1;
  }
  puVar4 = puRam20108ba8;
  uVar1 = FUN_0c8a07dc(param_2);
  puVar3 = puRam20108ba8;
  puVar4[0x17] = uVar1;
  if (puVar3[0x17] == 0) {
    return;
  }
  FUN_0c8a07f8(puVar3[0x17],0x200dc4e0);
  puVar4 = puRam20108ba8;
  iVar2 = puRam20108ba8[0xf];
  if (iVar2 == 0) {
    iVar2 = 0x2ccef414;
  }
  uVar1 = FUN_0c5f96d8(param_2,iVar2,1,0,0);
  puVar3 = puRam20108ba8;
  puVar4[0x11] = uVar1;
  iVar2 = puVar3[0x11];
  if (iVar2 != 0) {
    FUN_0c5f9860(iVar2,0xffffff);
    func_0x0c596ac8(puRam20108ba8[0x17],puRam20108ba8[0x11],0xe,0,0);
    uVar1 = puRam20108ba8[0x17];
    iVar2 = func_0x0c596fa0(puRam20108ba8[0x11]);
    func_0x0c596670(uVar1,0x1e0 - iVar2);
    puVar3 = puRam20108ba8;
  }
  FUN_0c8a0828(puVar3[0x17]);
  FUN_0c6a4750(puRam20108ba8[0x12]);
                    /* WARNING: Could not recover jumptable at 0x0c6a490c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(puRam20108ba8[0x15] + 0x5c))(puRam20108ba8[0x15],&UNK_0c6a4b4d,param_2,0);
  return;
}


