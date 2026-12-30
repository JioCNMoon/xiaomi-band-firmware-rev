// FUN_0c476834 @ 0xc476834  (thumb)

undefined4 FUN_0c476834(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = (uint *)FUN_0c4767f0();
  uVar3 = *puVar1;
  if ((uVar3 & 0x7f) == 0x43) {
    if ((param_3 == 0xff) || (param_3 == (uVar3 >> 0x10 & 0xff))) {
      *puVar1 = (uVar3 >> 0x10 & 0xff) << 7 | uVar3 & 0x8000 | 0x42;
    }
    else {
      *puVar1 = (param_3 & 0xff) << 7 | uVar3 & 0xffff807f;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


