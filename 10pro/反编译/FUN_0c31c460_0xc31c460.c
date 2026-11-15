// FUN_0c31c460 @ 0xc31c460  (FUN_0c3a2658)

void FUN_0c31c460(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  func_0x0c12693c(0x200ca89c);
  iVar1 = func_0x0c31bb54(4);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5f7c4,iVar1);
    func_0x0c130d20(3,0x2cb5f840);
  }
  func_0x0c12697c(0x200ca89c);
  uVar5 = func_0x0c67ddd8(iVar1);
  uVar5 = func_0x0c67deac((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x40139999);
  func_0x0c67deac((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x408f4000);
  func_0x0c67e40c();
  uRam20105154 = func_0x0c31c0c0();
  if (param_1 < 0xc) {
    uRam200ca8cc = 0;
    uVar4 = 0x356844;
    uVar2 = 0x41e77c;
    puVar3 = (uint *)0x2cd052fc;
  }
  else {
    uVar4 = 0x356844;
    if (param_1 < 0x32) {
      uRam200ca8cc = 1;
    }
    else {
      uRam200ca8cc = 2;
      uVar4 = 0x356a9c;
    }
    puVar3 = (uint *)0x2cd05168;
    if (0x31 < param_1) {
      puVar3 = (uint *)0x2cd04fd4;
    }
    uVar2 = 0x43b9e4;
  }
  if (uVar2 <= uRam20105154) {
    iRam20105158 = 100;
    return;
  }
  if (uVar4 < uRam20105154) {
    iVar1 = 1;
    do {
      if ((puVar3[1] < uRam20105154) && (uRam20105154 <= *puVar3)) {
        iRam20105158 = 0x65 - iVar1;
        return;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x66);
  }
  iRam20105158 = 0;
  return;
}


