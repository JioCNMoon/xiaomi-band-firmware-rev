// FUN_0c2814c8 @ 0xc2814c8  (thumb)

void FUN_0c2814c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  switch(*param_3) {
  case 0x29:
    uVar1 = 600;
    uVar2 = 0x200cdee8;
    break;
  default:
    goto LAB_0c2814ea;
  case 0x2b:
    uVar1 = 0x3c;
    uVar2 = 0x200cdf00;
    break;
  case 0x2d:
    fVar3 = (float)FUN_0c281214();
    if (fVar3 < 45.0 != NAN(fVar3)) {
      return;
    }
    uVar1 = 0x2d;
    goto code_r0x0c281506;
  case 0x30:
    fVar3 = (float)FUN_0c281214();
    if (fVar3 < 48.0 != NAN(fVar3)) {
      return;
    }
    uVar1 = 0x30;
code_r0x0c281506:
    FUN_0c27d344(uVar1);
    goto LAB_0c2814ea;
  }
  FUN_0c281334(uVar1,uVar2);
LAB_0c2814ea:
  return;
}


