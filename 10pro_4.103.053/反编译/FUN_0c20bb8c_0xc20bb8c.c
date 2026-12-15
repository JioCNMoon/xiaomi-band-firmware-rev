// FUN_0c20bb8c @ 0xc20bb8c  (thumb)

int FUN_0c20bb8c(undefined1 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0x40f;
    uVar6 = 0x2cbdfc3c;
  }
  else {
    uVar5 = *(uint *)(param_1 + 4);
    if (uVar5 < 0x8000) {
      if (*(uint *)(param_1 + 0xc) < 0x8000) {
        if (0x27 < param_2 - 1U) {
          uVar3 = 0x427;
          uVar6 = 0x2cbdfb04;
          uVar4 = 0x2cd862d4;
          goto LAB_0c20bc24;
        }
        uVar2 = (param_2 + 7U) / 0x11;
        switch(*param_1) {
        case 1:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cd862c8);
          break;
        case 2:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cd862bc);
          break;
        default:
          goto LAB_0c20bc32;
        case 4:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cd862b0);
          break;
        case 7:
          uVar2 = 0;
          if (0 < (int)uVar5) {
            return -1;
          }
          goto code_r0x0c20bbdc;
        case 8:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cd862a4);
        }
        if (uVar2 < 0x11) {
          if (1 << (uVar2 & 0xff) <= (int)uVar5) {
            return -1;
          }
code_r0x0c20bbdc:
          iVar1 = uVar2 + 4 + *(uint *)(param_1 + 0xc);
          if (0x7fff < iVar1) {
            iVar1 = -1;
          }
          return iVar1;
        }
        uVar3 = 0x417;
        uVar6 = 0x2cbdfcac;
      }
      else {
        uVar3 = 0x415;
        uVar6 = 0x2cbdfc80;
      }
    }
    else {
      uVar3 = 0x414;
      uVar6 = 0x2cbdfc58;
    }
  }
  uVar4 = 0x2cd862e8;
LAB_0c20bc24:
  do {
    func_0x0c596c78(3,0x2cbdfac8,uVar3,uVar4,0x2cbda4e4,uVar6);
    func_0x0c595d28();
LAB_0c20bc32:
    uVar3 = 0x43d;
    uVar6 = 0x2cbbcec4;
    uVar4 = 0x2cd862d4;
  } while( true );
}


