// get_cur_language @ 0xc355a40  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

int get_cur_language(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int *unaff_r4;
  byte bStack_11;
  
  if (param_3 == 0) {
    switch(param_2) {
    case 0:
      func_0x0c130d20(param_1,0x2cb8eb94);
      return *unaff_r4;
    case 1:
      software_interrupt(100);
      puRam00000000 = (undefined *)0x0;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case 2:
      puRam00000000 = &UNK_0c355a98;
      piRam00000004 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case 3:
      if ((param_1 != 0) && (iRam2010df64 != 0)) {
        iVar1 = func_0x0c2f125c();
        return iVar1;
      }
      iVar1 = func_0x0c130d20(4,0x2cb8eb64,0x2cb8e884,0x2cd1c204);
      return iVar1;
    }
  }
  else {
    switch(param_2) {
    case 0:
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x26,&bStack_11);
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x27,&bStack_11);
      iVar1 = func_0x0c130d20(6,0x2cb6f418);
      return iVar1;
    case 1:
      bStack_11 = 0;
      func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
      bVar2 = bStack_11 & 0xf0 | 0xb;
      break;
    case 2:
      bStack_11 = 0;
      func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
      bVar2 = bStack_11 & 0xf | 0xb0;
      break;
    case 3:
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x29,&bStack_11);
      iVar1 = func_0x0c130d20(6,0x2cb6f448);
      return iVar1;
    default:
      goto LAB_0c355a86;
    }
    bStack_11 = bVar2;
    rock_climbing(uRam20108fdc,0x28,&bStack_11);
    param_1 = func_0x0c130d20(6,0x2cb6f434,bVar2);
  }
LAB_0c355a86:
  return param_1;
}


