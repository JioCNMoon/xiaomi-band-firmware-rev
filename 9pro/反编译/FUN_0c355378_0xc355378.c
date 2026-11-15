//  @ 0xc355378  (thumb)

/* WARNING: Possible PIC construction at 0x0c3553ca: Changing call to branch */

undefined4 FUN_0c355378(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint in_r3;
  int iVar4;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint *puVar5;
  uint uVar6;
  
  puVar5 = (uint *)&stack0xfffffff8;
  uVar6 = 0xc355389;
  func_0x0c064b8a(0x2c7071bf,0x2f4,0);
  while( true ) {
    puVar5[-1] = uVar6;
    puVar5[-2] = (uint)puVar5;
    uVar6 = 0xc35539b;
    func_0x0c064b8a(0x2c70a019,0x90,0);
    iVar2 = 0xc355404;
    puVar5[-3] = uVar6;
    puVar5[-4] = unaff_r9;
    puVar5[-5] = unaff_r8;
    puVar5[-6] = (uint)(puVar5 + -2);
    puVar5[-7] = unaff_r6;
    puVar5[-8] = unaff_r5;
    puVar5[-9] = unaff_r4;
    puVar5 = puVar5 + -10;
    *puVar5 = in_r3;
    iVar4 = -0x2dfee9bf;
    unaff_r9 = 0xfe84f7ff;
    unaff_r6 = extraout_r1 * 0x10;
    if (0x2c83e1be < extraout_r1 << 4) {
      iVar2 = FUN_0c355134();
    }
    iVar1 = extraout_r1 * -0x10;
    unaff_r4 = iVar1 + 0xfe84f7ff;
    in_r3 = unaff_r4 - iVar4;
    *(uint *)(iVar2 + 0x24) = unaff_r4;
    if (0xf < in_r3) break;
    uVar6 = 0xc3553cf;
    unaff_r5 = extraout_r1;
  }
  uVar3 = func_0x0c47021c(*(undefined4 *)(iVar2 + 0x10));
  *(undefined2 *)(iVar1 + -0x17b0803) = 4;
  if (extraout_r1 == 0) {
    *(undefined4 *)(iVar1 + -0x17b0809) = 0;
  }
  else {
    iVar2 = FUN_0c354860(uVar3,unaff_r6);
    *(int *)(iVar1 + -0x17b0809) = iVar2;
    for (; unaff_r4 != 0xfe84f7ff; unaff_r4 = unaff_r4 + 0x10) {
      func_0x0c469c54(iVar2,unaff_r4);
      iVar2 = iVar2 + 0x10;
    }
  }
  *(uint *)(iVar1 + -0x17b0811) = extraout_r1;
  *(uint *)(iVar1 + -0x17b080d) = extraout_r1;
  return 1;
}


