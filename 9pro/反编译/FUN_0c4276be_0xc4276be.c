// FUN_0c4276be @ 0xc4276be  (thumb)

void FUN_0c4276be(undefined4 param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *unaff_r5;
  
  (**(code **)(*param_2 + 0x10))();
  if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
    FUN_0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  }
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  bVar1 = (byte)*unaff_r4;
  if ((bVar1 & 1) == 0) {
    uVar2 = (uint)(bVar1 >> 1);
  }
  if ((uVar2 == 1) || (uVar2 == 0xc)) {
    FUN_0c477d7a();
  }
  else if ((bVar1 & 1) == 0) {
    *(ushort *)unaff_r4 = bVar1 & 1;
  }
  else {
    *(undefined1 *)unaff_r4[2] = 0;
    unaff_r4[1] = 0;
  }
  FUN_0c0761d8();
  return;
}


