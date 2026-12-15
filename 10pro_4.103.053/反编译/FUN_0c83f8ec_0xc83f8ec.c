// FUN_0c83f8ec @ 0xc83f8ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

void FUN_0c83f8ec(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_60 [36];
  uint *puStack_3c;
  undefined1 auStack_38 [40];
  uint uStack_4;
  
  iVar2 = (param_3 * 0x3c + param_4) - (param_1 * 0x3c + param_2);
  if (iVar2 < 0) {
    FUN_0ca4ef40(6,0,0x2ccb4d0c,0x2ccbb310,0x2cdef1f8,iVar2);
    iVar2 = iVar2 + 0x5a0;
  }
  uVar4 = iVar2 / 0x3c & 0xff;
  uVar3 = iVar2 % 0x3c & 0xff;
  if (uVar4 == 0) {
    if (uVar3 == 0) {
      return;
    }
    uVar1 = FUN_0ca41990(0x2ccb4d38,0x2ccb4d20,uVar3);
    uVar4 = uVar3;
  }
  else {
    if (uVar3 != 0) {
      uVar1 = FUN_0ca41990(0x2ccb4d8c,0x2ccb4d70,uVar4);
      FUN_0ca46938(auStack_60,0x28,uVar1,uVar4);
      uVar1 = FUN_0ca41990(0x2ccb4dc8,0x2ccb4da8,uVar3);
      FUN_0ca46938(auStack_38,0x28,uVar1,uVar3);
      uVar1 = FUN_0ca41974(0x2ccb4de4);
      FUN_0ca46938(0x2011608c,0x60,uVar1,auStack_60,auStack_38);
      return;
    }
    uVar1 = FUN_0ca41990(0x2ccb4d60,0x2ccb4d50,uVar4);
  }
  uStack_4 = uVar4;
  FUN_0ca49bf8(auStack_38,0x2011608c);
  puStack_3c = &uStack_4;
  FUN_0ca4bfd4(auStack_38,uVar1);
  return;
}


