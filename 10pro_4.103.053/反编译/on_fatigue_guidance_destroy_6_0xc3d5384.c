// on_fatigue_guidance_destroy_6 @ 0xc3d5384  (thumb)

void on_fatigue_guidance_destroy_6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = FUN_0c3a1014(param_2);
  uVar1 = FUN_0c3a0e88(uVar1,0x2cc39684);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar5 = (undefined4 *)0xc;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar5 = puVar3 + 3;
      *puVar3 = 0x2cda6c20;
      FUN_0c395720(puVar5);
      puVar3[3] = 0x2cda6c0c;
      puVar3[4] = puVar2;
    }
    *puVar2 = puVar5;
    puVar2[1] = puVar3;
    puVar2[2] = param_2;
    FUN_0c3a1168(param_2);
    puVar2[3] = uVar1;
    puVar2[4] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[5] = puVar2 + 6;
    iVar4 = FUN_0c9c1e5c(0x24);
    if (iVar4 != 0) {
      FUN_0c3d677c();
    }
    puVar2[8] = iVar4;
    if (puVar2[3] == 0) {
      FUN_0c3d4518(3,0x2cc17bc4,0x2cc17bb4,0x92,0x2cc17c4c,0x2cc17c04,0x2cd054b0,0x2cc129f4);
      iVar4 = puVar2[8];
    }
    FUN_0c533098(uVar1,&UNK_0c3d6741,0,iVar4);
  }
  FUN_0c3a09c8(param_2,puVar2);
  FUN_0c3d4618(1,0x2cc11cb8,0x2cc17c8c,0x16a,0x2cc17b80,0x2cc17c8c);
  return;
}


