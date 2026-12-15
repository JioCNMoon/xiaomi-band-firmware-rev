// FUN_0c2101bc @ 0xc2101bc  (thumb)

undefined8 FUN_0c2101bc(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *param_2;
  uVar2 = param_2[1] & 0x7fffffff;
  if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iVar1 == 0)) {
    iVar3 = param_2[1] + 0x8007fff4;
  }
  else {
    iVar1 = 0;
    iVar3 = -0xc;
  }
  return CONCAT44(iVar3,iVar1);
}


