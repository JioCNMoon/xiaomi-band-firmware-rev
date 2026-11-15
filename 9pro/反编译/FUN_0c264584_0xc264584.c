//  @ 0xc264584  (thumb)

void FUN_0c264584(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_r3;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  uVar1 = (**(code **)(*(int *)(in_r3 + 4) + 0xc))();
  puVar2 = (undefined4 *)func_0x0c071170(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6b5a14,0x2c6bf31a,0x2c6b69a3);
  }
  else {
    uVar4 = unaff_r5[1];
    uVar5 = unaff_r5[2];
    uVar6 = unaff_r5[3];
    *puVar2 = *unaff_r5;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    uVar4 = unaff_r5[5];
    uVar5 = unaff_r5[6];
    puVar2[4] = unaff_r5[4];
    puVar2[5] = uVar4;
    puVar2[6] = uVar5;
    uVar4 = func_0x0c0645e0(0x2c6b5a30);
    uVar1 = func_0x0c2602d8(uVar1,uVar4,&UNK_0c2e4631,puVar2);
    func_0x0c1c1158(uVar1,&UNK_0c2dfabb,0x23,puVar2);
    iVar3 = func_0x0c1c073c(*(undefined4 *)(unaff_r6 + 4),0);
    if (*(int *)(iVar3 + 0x60) != 0) {
      func_0x0c3be240();
    }
  }
  return;
}


