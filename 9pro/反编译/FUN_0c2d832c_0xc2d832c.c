//  @ 0xc2d832c  (thumb)

void FUN_0c2d832c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  
  *(byte *)(unaff_r5 + 0xc) = *(byte *)(unaff_r5 + 0xc) & 0x43 | 0x8c;
  iVar2 = FUN_0c2d5ec6();
  if (iVar2 == 0) {
    func_0x0c2dfa10();
  }
  else {
    puVar3 = (undefined4 *)func_0x0c07112c(0x40);
    uVar4 = unaff_r5[1];
    uVar5 = unaff_r5[2];
    uVar6 = unaff_r5[3];
    puVar3[2] = *unaff_r5;
    puVar3[3] = uVar4;
    puVar3[4] = uVar5;
    puVar3[5] = uVar6;
    uVar4 = unaff_r5[5];
    uVar5 = unaff_r5[6];
    uVar6 = unaff_r5[7];
    puVar3[6] = unaff_r5[4];
    puVar3[7] = uVar4;
    puVar3[8] = uVar5;
    puVar3[9] = uVar6;
    uVar4 = unaff_r5[9];
    uVar5 = unaff_r5[10];
    uVar6 = unaff_r5[0xb];
    puVar3[10] = unaff_r5[8];
    puVar3[0xb] = uVar4;
    puVar3[0xc] = uVar5;
    puVar3[0xd] = uVar6;
    puVar1 = puRam200c8d88;
    uVar4 = unaff_r5[0xd];
    puVar3[0xe] = unaff_r5[0xc];
    puVar3[0xf] = uVar4;
    *puVar3 = 0x200c8d84;
    puVar3[1] = puVar1;
    *puRam200c8d88 = puVar3;
    puRam200c8d88 = puVar3;
    func_0x0c099a74(0x200c8f40,&UNK_0c35829d);
    func_0x0c06b0e8(6,0x2c6e2d43,0x2c68b4ac,0x2c6e4d3a);
  }
  func_0x0c06b0e8(6,0x2c6e2d65,0x2c68b4ac,0x2c6e4d0d);
  return;
}


