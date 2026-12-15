// FUN_0c8cd8f0 @ 0xc8cd8f0  (thumb)

undefined4 * FUN_0c8cd8f0(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff514);
  }
  else if (param_3 < *param_2) {
    uVar6 = param_2[1];
    iVar5 = uVar6 + param_3 * 0xc;
    puVar1 = (uint *)FUN_0c8cccec(param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
    if (puVar1 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccb160,0x2cc66bd0,0x2cdff514);
    }
    else {
      uVar4 = *(uint *)(iVar5 + 8);
      if ((int)uVar4 < 1) {
        FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff514);
        return (undefined4 *)0x0;
      }
      puVar3 = puVar1;
      if (uVar4 < 0x10) {
        puVar3 = (uint *)FUN_0ca58054(0x10);
        func_0x0c595e30(puVar3,puVar1,uVar4);
        FUN_0c8ccdac(puVar1);
      }
      puVar2 = (undefined4 *)FUN_0c8fd198(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[3] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        *puVar2 = *(undefined4 *)(uVar6 + param_3 * 0xc);
        puVar2[1] = *(undefined4 *)(iVar5 + 4);
        uVar6 = *puVar3;
        puVar2[2] = uVar6;
        uVar6 = uVar6 & 0xf000000;
        *(short *)(puVar2 + 3) = (short)puVar3[1];
        bVar7 = uVar6 == 0x8000000;
        *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)((int)puVar3 + 6);
        if (bVar7) {
          uVar6 = puVar3[2];
        }
        if (bVar7) {
          puVar2[4] = uVar6;
        }
        FUN_0c8ccdac(puVar3);
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cccb18c,0x2cc66bd0,0x2cdff514);
      puVar1 = puVar3;
    }
    FUN_0c8ccdac(puVar1);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccb13c,0x2cc66bd0,0x2cdff514);
  }
  return (undefined4 *)0x0;
}


