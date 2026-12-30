// FUN_0c1780ae @ 0xc1780ae  (thumb)

undefined8 FUN_0c1780ae(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2;
  uVar3 = param_2[1] & 0x7fffffff;
  if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(uVar2 <= param_1)) {
    iVar1 = param_2[1] + 0x8007fff4;
  }
  else {
    iVar1 = -0xc;
    uVar2 = param_1;
  }
  return CONCAT44(iVar1,uVar2);
}


