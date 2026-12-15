// FUN_0c8ce294 @ 0xc8ce294  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ce2f4) */

undefined4 * FUN_0c8ce294(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_20;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff464);
  }
  else {
    iVar1 = FUN_0c8cd3a4();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff464);
    }
    else {
      puVar2 = (undefined4 *)FUN_0c8fd198(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[3] = 0;
        *puVar2 = param_3;
        puVar2[1] = uStack_20;
        puVar2[2] = 0;
        puVar2[4] = 0;
        uVar3 = uRam00000000;
        puVar2[2] = uRam00000000;
        uVar3 = uVar3 & 0xf000000;
        *(undefined2 *)(puVar2 + 3) = uRam00000004;
        *(undefined2 *)((int)puVar2 + 0xe) = uRam00000006;
        uVar4 = uVar3;
        if (uVar3 == 0x8000000) {
          uVar4 = uRam00000008;
        }
        if (uVar3 == 0x8000000) {
          puVar2[4] = uVar4;
        }
        FUN_0ca57f88();
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cccb18c,0x2cc66bd0,0x2cdff464);
    }
  }
  return (undefined4 *)0x0;
}


