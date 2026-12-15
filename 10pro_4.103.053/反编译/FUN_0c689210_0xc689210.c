// FUN_0c689210 @ 0xc689210  (thumb)

undefined4 * FUN_0c689210(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam201081d4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6139c,0x2cc606bc,0x2cdce14c);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iRam201081d4 + 0xc);
    uVar2 = *(undefined4 *)(iRam201081d4 + 0x10);
    uVar3 = *(undefined4 *)(iRam201081d4 + 0x14);
    *param_1 = *(undefined4 *)(iRam201081d4 + 8);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return param_1;
}


