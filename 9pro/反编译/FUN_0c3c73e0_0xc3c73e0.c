// FUN_0c3c73e0 @ 0xc3c73e0  (thumb)

uint FUN_0c3c73e0(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r8;
  int unaff_r9;
  
  uVar4 = 0;
  if (param_2 <= unaff_r8) {
    unaff_r8 = param_2;
  }
  iVar2 = *param_4;
  while ((iVar2 != 0 && (uVar4 < unaff_r8))) {
    if ((*(int *)(iVar2 + 8) != 0) &&
       ((puVar1 = *(ushort **)(iVar2 + 0x30), puVar1 != (ushort *)0x0 &&
        (uVar3 = (uint)*puVar1, uVar3 != 0)))) {
      if ((int)unaff_r8 <= (int)(uVar3 + uVar4)) {
        uVar3 = unaff_r8 - uVar4 & 0xffff;
      }
      func_0x0c4349f0(unaff_r9 + uVar4 * 4,puVar1 + 4,uVar3 << 2);
      uVar4 = uVar3 + uVar4 & 0xffff;
    }
    iVar2 = *(int *)(iVar2 + 4);
  }
  return uVar4;
}


