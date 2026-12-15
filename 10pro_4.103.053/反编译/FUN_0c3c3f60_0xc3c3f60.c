// FUN_0c3c3f60 @ 0xc3c3f60  (thumb)

undefined4 * FUN_0c3c3f60(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0c3a09f4();
  puVar3 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  piVar4 = (int *)0x2cda52ec;
  FUN_0c3a0218(&uStack_28,uVar2);
  do {
    while (*piVar4 < 0) {
      piVar4 = piVar4 + 4;
      if (piVar4 == (int *)0x2cda539c) {
        *puVar3 = uStack_28;
        puVar3[1] = uStack_24;
        return puVar3;
      }
    }
    FUN_0c3a0110(&uStack_28,uVar2);
    piVar1 = piVar4 + 1;
    piVar4 = piVar4 + 4;
    FUN_0c3a0240(uVar2,*piVar1,uStack_28,uStack_24,*piVar1);
  } while (piVar4 != (int *)0x2cda539c);
  *puVar3 = uStack_28;
  puVar3[1] = uStack_24;
  return puVar3;
}


