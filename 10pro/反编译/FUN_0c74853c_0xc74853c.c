// FUN_0c74853c @ 0xc74853c  (thumb)

undefined4 * FUN_0c74853c(undefined4 param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c72add4(8);
  psVar3 = (short *)*puVar1;
  if ((psVar3 == (short *)0x0) || (*psVar3 != 0)) {
    psVar2 = (short *)FUN_0c72add4(9);
    psVar2[0] = 0;
    psVar2[1] = 5;
    FUN_0c72ae34(puVar1,psVar3,psVar2);
  }
  else {
    psVar2 = psVar3;
    if ((ushort)psVar3[1] < 5) {
      uVar4 = *(undefined4 *)(psVar3 + -2);
      FUN_0c72af30(puVar1,psVar3);
      psVar2 = (short *)FUN_0c72add4(9);
      psVar2[0] = 0;
      psVar2[1] = 5;
      FUN_0c72ae34(puVar1,uVar4,psVar2);
      status_init(psVar3 + -2);
    }
  }
  *(char *)(psVar2 + 3) = (char)((uint)param_1 >> 0x10);
  *(char *)((int)psVar2 + 5) = (char)((uint)param_1 >> 0x18);
  *(char *)((int)psVar2 + 7) = (char)((uint)param_1 >> 8);
  *(char *)(psVar2 + 4) = (char)param_1;
  *(undefined1 *)(psVar2 + 2) = 10;
  return puVar1;
}


