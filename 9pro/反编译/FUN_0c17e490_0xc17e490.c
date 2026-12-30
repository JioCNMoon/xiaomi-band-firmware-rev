// FUN_0c17e490 @ 0xc17e490  (thumb)

undefined8 FUN_0c17e490(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *unaff_r4;
  uint uVar3;
  uint unaff_r5;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar4;
  
  while ((in_ZR == '\0' && (param_1 = *unaff_r4, param_1 == unaff_r5))) {
    *unaff_r4 = param_2;
    in_ZR = '\x01';
  }
  switch(*(undefined4 *)(unaff_r7 + 4)) {
  case 0x17:
    param_1 = param_1 & 0xff;
    break;
  case 0x18:
    param_1 = (uint)(short)param_1;
    break;
  case 0x19:
    param_1 = param_1 & 0xffff;
    break;
  case 0x1a:
    break;
  case 0x1b:
    if ((int)param_1 < 0) {
      uVar4 = FUN_0c485fe4();
      uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
      param_1 = (uint)uVar4;
      uVar3 = uVar2 & 0x7fffffff;
      if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(param_1 == 0)) {
        iVar1 = uVar2 + 0x8007fff4;
      }
      else {
        iVar1 = -0xc;
        param_1 = 0;
      }
      goto LAB_0c17e2c8;
    }
    break;
  default:
    param_1 = FUN_0c064b80();
  case 0x16:
    param_1 = (uint)(char)param_1;
  }
  iVar1 = 0;
LAB_0c17e2c8:
  return CONCAT44(iVar1,param_1);
}


