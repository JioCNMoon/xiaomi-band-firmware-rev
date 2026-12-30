// FUN_0c1e609e @ 0xc1e609e  (thumb)

undefined4 * FUN_0c1e609e(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r9;
  undefined4 *puVar5;
  
  unaff_r5[0xb] = in_r3;
  puVar1 = (undefined4 *)FUN_0c1d7e00(unaff_r9 + 0xc);
  FUN_0c066740(puVar1,0x20);
  puVar5 = (undefined4 *)*unaff_r5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *puVar1 = *puVar5;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  uVar2 = puVar5[5];
  uVar3 = puVar5[6];
  puVar1[4] = puVar5[4];
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = unaff_r5;
  return puVar1;
}


