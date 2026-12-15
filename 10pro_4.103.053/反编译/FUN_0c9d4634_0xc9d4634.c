// FUN_0c9d4634 @ 0xc9d4634  (thumb)

void FUN_0c9d4634(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  undefined4 *puVar4;
  undefined4 uStack_c;
  undefined4 *puVar3;
  
  func_0x0cbbb510(0x20127208,0,0x18);
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1;
    puVar4 = (undefined4 *)0x20127208;
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != param_1 + 6);
    return;
  }
  uStack_c = extraout_r1 & 0xffff;
  iVar1 = FUN_0c85ef18((int)&uStack_c + 2);
  if (iVar1 == 0) {
    if (uStack_c._2_2_ != 0) {
      sRam2012720a = uStack_c._2_2_;
      uRam20127208 = 1;
    }
  }
  else {
    uRam20127208 = 0;
    sRam2012720a = 0;
  }
  uRam20127209 = 1;
  uRam2012720e = 7;
  uRam20127218 = 0xd0d;
  uRam2012721a = 0x909;
  uRam2012721c = 0x404;
  uRam2012721e = 0;
  uRam200ed48c = 0;
  uRam200ed48d = 4;
  uRam200ed48e = 9;
  uRam200ed48f = 0xd;
  uRam200ed490 = uRam20127213;
  uRam200ed491 = uRam20127213;
  uRam200ed492 = uRam20127213;
  uRam200ed493 = uRam20127213;
  return;
}


