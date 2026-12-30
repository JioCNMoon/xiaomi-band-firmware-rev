// FUN_0c1ca50c @ 0xc1ca50c  (thumb)

undefined4 FUN_0c1ca50c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_2 - 1U < 0x28) goto LAB_0c1ca522;
  uVar1 = 1000;
  do {
    uVar3 = FUN_0c064b8a(0x2c68194c,uVar1,0);
LAB_0c1ca522:
    switch((int)uVar3) {
    case 1:
      iVar2 = 0x2c682630;
code_r0x0c1ca53e:
      return *(undefined4 *)(iVar2 + (((int)((ulonglong)uVar3 >> 0x20) + 7U) / 0x11) * 4);
    case 2:
      iVar2 = 0x2c682624;
      goto code_r0x0c1ca53e;
    default:
      uVar1 = 0x3f0;
      break;
    case 4:
      iVar2 = 0x2c682618;
      goto code_r0x0c1ca53e;
    case 7:
      return 0;
    case 8:
      iVar2 = 0x2c68260c;
      goto code_r0x0c1ca53e;
    }
  } while( true );
}


