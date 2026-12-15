// FUN_0c9e5770 @ 0xc9e5770  (thumb)

undefined4 FUN_0c9e5770(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_0c9e51a0(0);
  FUN_0c954d24(uVar2,0);
  uVar2 = FUN_0c9e51a0(2);
  piVar3 = (int *)iRam200ebc38;
  while( true ) {
    if (piVar3 == (int *)0x200ebc38) {
      puVar1 = (undefined4 *)FUN_0ca58054(0x20);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cce9154,0x2ce0d6cc,0x2cce9184,2);
        uVar2 = 0xfffffff4;
      }
      else {
        *puVar1 = uVar2;
        puVar1[1] = 2;
        FUN_0ca46938(puVar1 + 2,0x10,0x2cce918c,2);
        puVar1[6] = 0x200ebc38;
        puVar1[7] = puRam200ebc3c;
        *puRam200ebc3c = puVar1 + 6;
        puRam200ebc3c = puVar1 + 6;
        FUN_0ca4ef40(6,0,0x2cce9194,0x2ce0d6cc,0x2cce9184,puVar1 + 2);
        uVar2 = 0;
      }
      return uVar2;
    }
    if (piVar3[-5] == 2) break;
    piVar3 = (int *)*piVar3;
  }
  FUN_0ca4ef40(3,0,0x2cce91bc,0x2ce0d6cc,0x2cce9184,2);
  return 0xffffffea;
}


