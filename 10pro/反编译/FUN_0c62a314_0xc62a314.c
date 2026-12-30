// FUN_0c62a314 @ 0xc62a314  (thumb)

undefined4 FUN_0c62a314(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r4;
  *(uint *)(unaff_r7 + 0x34) = param_1;
  *(uint *)(param_4 + 0x28) = param_1;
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


