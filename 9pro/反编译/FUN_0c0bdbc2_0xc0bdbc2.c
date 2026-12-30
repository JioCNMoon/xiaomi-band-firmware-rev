// FUN_0c0bdbc2 @ 0xc0bdbc2  (thumb)

uint FUN_0c0bdbc2(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    uVar2 = -(iVar1 + (0x20 - param_2) & 0xffffffc0U);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  else {
    uVar2 = iVar1 + param_2 + 0x20;
    uVar2 = uVar2 & 0xffffffc0 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}


