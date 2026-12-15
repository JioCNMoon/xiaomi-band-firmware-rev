// FUN_0c2a58fe @ 0xc2a58fe  (thumb)

undefined4 FUN_0c2a58fe(int param_1)

{
  undefined4 *unaff_r6;
  
  switch(*(undefined4 *)(param_1 + 0xcf8)) {
  case 10:
    *unaff_r6 = 1;
    break;
  case 0xb:
    *unaff_r6 = 2;
    break;
  default:
    *unaff_r6 = 0;
    break;
  case 0x14:
    *unaff_r6 = 3;
    break;
  case 0x1e:
    *unaff_r6 = 0x1e;
  }
  return 0;
}


