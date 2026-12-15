// FUN_0c208fc0 @ 0xc208fc0  (thumb)

undefined4 FUN_0c208fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  char *pcVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)FUN_0c202a10(1);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c207bb0(puVar1,1,param_1,param_2);
    puVar1 = (undefined4 *)(*(code *)puVar1[0xb])(puVar1,uVar2);
  }
  FUN_0ca3dfe4(0x2cbda0c8,0x43);
  if (extraout_r1 < 2) {
    return 0;
  }
  iVar6 = 1;
  do {
    puVar1 = puVar1 + 1;
    pcVar5 = (char *)*puVar1;
    if (*pcVar5 != '\\') {
      (*(code *)0xf38d6820)(&UNK_0c209314,0x2cbe8de4);
      goto FUN_0c209016;
    }
    switch(pcVar5[1]) {
    case 'n':
      (*(code *)0xf38d6820)(&UNK_0c209314,0x2cd03408);
      break;
    case 'r':
      (*(code *)0xf38d6820)(&UNK_0c209314,0x2cd03158);
      break;
    case 't':
      (*(code *)0xf38d6820)(&UNK_0c209314,0x2cbbdb90);
      break;
    case 'x':
      uVar3 = FUN_0ca48634(pcVar5 + 2,0,0x10);
      uVar4 = FUN_0ca4ed4c(pcVar5 + 2,10);
      if (uVar4 < 7) {
        if (uVar4 < 3) {
          if (uVar4 != 0) {
            (*(code *)0xf38d6820)(&UNK_0c209314,0x2cbcd460,uVar3 & 0xff);
          }
        }
        else {
          (*(code *)0xf38d6820)(&UNK_0c209314,0x2cbee95c,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18);
        }
        break;
      }
      (*(code *)0xf38d6820)
                (&UNK_0c209314,0x2cbee958,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,(uVar3 << 8) >> 0x18,
                 uVar3 >> 0x18);
      goto joined_r0x0c20909e;
    }
FUN_0c209016:
joined_r0x0c20909e:
    iVar6 = iVar6 + 1;
    if (extraout_r1 == iVar6) {
      return 0;
    }
  } while( true );
}


