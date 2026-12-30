// FUN_0c3b47b4 @ 0xc3b47b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c4749b0) overlaps instruction at (ram,0x0c4749ae)
    */

uint FUN_0c3b47b4(uint param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char acStackY_55 [21];
  undefined4 uStack_3c;
  undefined1 auStack_28 [16];
  
  puVar4 = (undefined4 *)auStack_28;
  if (*param_2 != '\a') {
    if (((*param_2 == '\x02') && (*(short *)(param_2 + 8) == 0x204)) &&
       ((sVar1 = *(short *)(param_2 + 0xc), sVar1 == 3 || ((sVar1 == 4 || (sVar1 == 5)))))) {
      param_1 = FUN_0c3b3bd0(param_1,sVar1,1);
    }
LAB_0c3b47c6:
    return param_1;
  }
  switch(param_2[8]) {
  case '\x02':
  case '\x03':
  case '\x04':
    goto FUN_0c47488a;
  case '\x05':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
  case '\x17':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
    FUN_0c130d20(6,0x2cba16e8,0x2cba0f00,0x2cd22968,bRam2011132c);
    return (uint)bRam2011132c;
  case '\r':
  case '\x0e':
  case '\x0f':
    param_1 = 0x11;
    puVar4 = &uStack_3c;
    uStack_3c = 6;
FUN_0c47488a:
    FUN_0c9d9860(0x230002);
    FUN_0c31ba0c();
    if (uRam200d12cc != 0 || uRam200d12cc < (5 < uRam200d12c8)) {
      generate_other_slots_config();
      uRam200d12c8 = 5;
      uRam200d12cc = 0;
    }
    readjust_scroll(puVar4 + -6,7);
    puVar4[-9] = 1;
    puVar4[-8] = (uint)*(byte *)(puVar4 + -6);
    FUN_0c130d20(6,0x2cba1728,0x2cba0f00,0x2cd22904);
    FUN_0c9d8db4(0x20111270,0);
    puVar4[-4] = &UNK_0ca461f1;
    puVar4[-3] = 0;
    puVar4[-2] = 0;
    FUN_0c9d8ce4(0x20111270,1);
    FUN_0c9d8da4(0x20111270,&UNK_0c534659);
    FUN_0c9d8d84(0x20111270,&UNK_0c5344c5);
    FUN_0c9d8d94(0x20111270,&UNK_0c534411);
    FUN_0c9d989c(0x20111270,0x230000);
    FUN_0c9d98ac(0x20111270,0xb);
    FUN_0c9d987c(0x20111270,1);
    FUN_0c9d986c(0x20111270,param_1);
    FUN_0c9d8d44(0x20111270,&UNK_0c5346b1);
    FUN_0c9d8d54(0x20111270,&UNK_0c5345cd);
    FUN_0c9d8cd4(0x20111270,&UNK_0c534741);
    FUN_0c9d9a7c(0x20111270,puVar4 + -4,0);
    FUN_0c9d8dec(0x20111270,0);
    FUN_0c9d8d14(0x20111270,1);
    iVar2 = FUN_0c52af84();
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cba1758,0x2cb891ac,0x2cd22904);
      FUN_0c52b1e0();
      FUN_0c52af70(0);
    }
    uVar3 = FUN_0c52b0a8(0x2cba1788,(undefined1 *)((int)puVar4 + -0x19));
    if (uVar3 == 0xffffffff) {
      puVar4[-9] = (int)*(char *)((int)puVar4 + -0x19);
      FUN_0c130d20(3,0x2cba17a8,0x2cb893c8,0x2cd22904);
      FUN_0c52b020(0);
      FUN_0c4056b0();
      FUN_0c9d988c(0x20111270,0xb,0);
FUN_0c474a26:
    }
    else {
      if (uVar3 != 0) {
        return uVar3;
      }
      FUN_0c4056b0();
      if (*(char *)((int)puVar4 + -0x19) == 0xc) {
        FUN_0c130d20(3,0x2cba17c8,0x2cb893c8,0x2cd22904);
        FUN_0c52b020(0);
        FUN_0c4056bc();
        FUN_0c9d988c(0x20111270,0xc,0);
      }
      else {
        puVar4[-9] = (int)*(char *)((int)puVar4 + -0x19);
        FUN_0c130d20(3,0x2cba17f0,0x2cb893c8,0x2cd22904);
        FUN_0c52af98(1);
        FUN_0c52b020(1);
        FUN_0c9d988c(0x20111270,(int)*(char *)((int)puVar4 + -0x19),0);
      }
    }
    FUN_0c9d8dcc(0x20111270,0xffffffff);
    FUN_0c9d8ddc(0x20111270,0xffffffff);
    FUN_0c9d8cfc(0x20111270,0);
    uVar3 = FUN_0c3ff490();
    if (uVar3 != 0) {
      return uVar3;
    }
    FUN_0c9d8e7c(0x20111270);
    uVar3 = FUN_0c130d20(6,0x2cba181c,0x2cba0f00,0x2cd22904);
    return uVar3;
  case ' ':
    goto FUN_0c474a26;
  default:
    goto LAB_0c3b47c6;
  }
}


