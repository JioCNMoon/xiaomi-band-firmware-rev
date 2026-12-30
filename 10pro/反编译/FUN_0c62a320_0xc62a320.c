// FUN_0c62a320 @ 0xc62a320  (thumb)

undefined4 FUN_0c62a320(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = (uint *)FUN_0c609bd8(param_1,0xfff0b9d5);
  uVar4 = *puVar1;
  puVar1[6] = param_1;
  if (uVar4 <= puVar1[4]) {
    do {
      *(undefined1 *)(puVar1 + 8) = 0;
      uVar2 = FUN_0c629800(puVar1 + 3,uVar4,puVar1[1]);
      if ((uVar2 != 0) && (puVar1[2] != uVar2)) {
        puVar1[2] = uVar2;
        *puVar1 = uVar2;
        uVar3 = FUN_0c629408(puVar1 + 3,uVar4);
        return uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 <= puVar1[4]);
  }
  return 0;
}


