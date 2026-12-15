// FUN_0c954d24 @ 0xc954d24  (thumb)

undefined4 FUN_0c954d24(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200ebc38 != 0x200ebc38) {
    iVar4 = iRam200ebc38 + -0x18;
    do {
      if (param_2 == *(int *)(iVar4 + 4)) {
        FUN_0ca4ef40(3,0,0x2cce91bc,0x2ce0d6cc,0x2cce9184,param_2);
        return 0xffffffea;
      }
      piVar1 = (int *)(iVar4 + 0x18);
      iVar4 = *piVar1 + -0x18;
    } while (*piVar1 != 0x200ebc38);
  }
  puVar2 = (undefined4 *)FUN_0ca58054(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce9154,0x2ce0d6cc,0x2cce9184,param_2);
    uVar3 = 0xfffffff4;
  }
  else {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    FUN_0ca46938(puVar2 + 2,0x10,0x2cce918c,param_2);
    puVar2[6] = 0x200ebc38;
    puVar2[7] = puRam200ebc3c;
    *puRam200ebc3c = puVar2 + 6;
    puRam200ebc3c = puVar2 + 6;
    FUN_0ca4ef40(6,0,0x2cce9194,0x2ce0d6cc,0x2cce9184,puVar2 + 2);
    uVar3 = 0;
  }
  return uVar3;
}


