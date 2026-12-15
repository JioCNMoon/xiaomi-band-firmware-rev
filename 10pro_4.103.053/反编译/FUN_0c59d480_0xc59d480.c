// FUN_0c59d480 @ 0xc59d480  (thumb)

void FUN_0c59d480(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (puRam20104188 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0c55f0a0(puVar1,0x2cc3699c);
    }
    puRam20104188 = puVar1;
    (**(code **)*puVar1)(puVar1);
  }
  puVar1 = puRam20104188;
  uVar3 = puRam20104188[2];
  *(short *)(param_1 + 0x48) = (short)uVar3;
  uVar4 = puVar1[4];
  *(short *)(param_1 + 0x4a) = (short)uVar4;
  uVar2 = puVar1[3];
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  FUN_0ca4ef40(6,0,0x2cc369cc,0x2cc367bc,uVar3 & 0xffff,uVar4 & 0xffff,uVar2);
  return;
}


