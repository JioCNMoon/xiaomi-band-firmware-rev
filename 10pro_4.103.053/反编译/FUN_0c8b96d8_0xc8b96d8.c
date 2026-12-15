// FUN_0c8b96d8 @ 0xc8b96d8  (thumb)

undefined4 FUN_0c8b96d8(uint param_1,int param_2)

{
  short sVar1;
  int unaff_r4;
  uint uVar2;
  
  if (param_1 >> 0xc != 5) {
    FUN_0ca3dfe4(0x2ccc8f64,0xdb,0);
    param_2 = unaff_r4;
LAB_0c8b9838:
    FUN_0c8b92fc(param_2);
LAB_0c8b9754:
    FUN_0c8f7474(0x41,0,1);
    return 0;
  }
  uVar2 = param_1 & 0xfff8;
  if ((param_1 & 0xfffffff8) < 0x5219) {
    if (uVar2 < 21000) {
      if ((uVar2 != 0x5108) && (uVar2 != 0x5110)) goto LAB_0c8b9778;
      FUN_0c8b9384(param_2,uVar2);
      if (iRam200eb2d4 < 0) {
        FUN_0c8b92fc(param_2);
        goto LAB_0c8b9754;
      }
      sVar1 = *(short *)(param_2 + 0x18);
      if ((sVar1 != 0x5108) && (sVar1 != 0x5110)) {
        FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfc9cc,sVar1);
        goto LAB_0c8b9754;
      }
      goto LAB_0c8b9838;
    }
    if (-1 < (int)((0x10101U >> (uVar2 - 21000 & 0xff)) << 0x1f)) {
LAB_0c8b9778:
      FUN_0ca4ef40(3,0,0x2ccc8fd4,0x2cc66bd0,0x2cdfc9dc,uVar2);
      return 0;
    }
  }
  else if (uVar2 < 0x5239) {
    if (uVar2 < 0x5220) goto LAB_0c8b9778;
  }
  else if (0x18 < (uVar2 - 0x5240 & 0xffff)) goto LAB_0c8b9778;
  FUN_0c8b9384(param_2,uVar2);
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 21000:
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfc994,*(undefined2 *)(param_2 + 0x18));
    goto code_r0x0c8b9880;
  case 0x5210:
    break;
  case 0x5218:
    break;
  case 0x5220:
    break;
  case 0x5228:
    break;
  case 0x5230:
    break;
  case 0x5238:
    if (fRam20116fd0 != 96.0 && fRam20116fd0 < 96.0 == NAN(fRam20116fd0)) {
      fRam20116fd0 = 96.0;
    }
    break;
  case 0x5240:
    break;
  case 0x5248:
    break;
  case 0x5250:
    break;
  case 0x5258:
  }
  FUN_0c8b92fc(param_2);
code_r0x0c8b9880:
  FUN_0c8f7474(0x43,0,1);
  return 0;
}


