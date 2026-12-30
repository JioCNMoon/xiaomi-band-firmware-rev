// FUN_0c2d5f0c @ 0xc2d5f0c  (thumb)

ushort * FUN_0c2d5f0c(code *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((puRam200d05c4 == (ushort *)0x0) || (uVar2 = (uint)*puRam200d05c4, uVar2 == 0)) {
LAB_0c2d5f4e:
    puVar3 = (ushort *)0x0;
  }
  else {
    puVar3 = puRam200d05c4 + 2;
    uVar4 = 1;
    while (iVar1 = (*param_1)(puVar3,param_2,param_3,uVar2,param_4), iVar1 == 0) {
      uVar2 = uVar4 + 1 & 0xff;
      if ((puRam200d05c4 == (ushort *)0x0) || (param_3 = (uint)*puRam200d05c4, param_3 <= uVar4))
      goto LAB_0c2d5f4e;
      puVar3 = puRam200d05c4 + uVar4 * 0x1c + 2;
      uVar4 = uVar2;
    }
  }
  return puVar3;
}


