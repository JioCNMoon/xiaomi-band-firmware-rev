// FUN_0c6b3f74 @ 0xc6b3f74  (thumb)

bool FUN_0c6b3f74(uint *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)*param_1;
  if (param_1 == puVar5) {
    if (param_2 != 0) goto LAB_0c6b3ffc;
  }
  else {
    if (param_2 != 0) {
      while ((uVar4 = puVar5[2], param_2 != uVar4 &&
             ((uVar4 == 0 || (iVar1 = func_0x0c597140(uVar4,param_2), iVar1 != 0))))) {
        puVar5 = (uint *)*puVar5;
        if (param_1 == puVar5) goto LAB_0c6b3ffc;
      }
      sVar3 = (short)puVar5[3];
      if (sVar3 == 0) goto LAB_0c6b3fce;
LAB_0c6b3fa2:
      uVar4 = (uint)(ushort)(sVar3 - 1U);
      *(ushort *)(puVar5 + 3) = sVar3 - 1U;
      if (uVar4 != 0) goto LAB_0c6b3faa;
      goto LAB_0c6b3fe2;
    }
    do {
      if (puVar5[2] == 0) {
        sVar3 = (short)puVar5[3];
        if (sVar3 != 0) goto LAB_0c6b3fa2;
        param_2 = 0x2cbbd4ec;
        goto LAB_0c6b3fce;
      }
      puVar5 = (uint *)*puVar5;
    } while (param_1 != puVar5);
  }
  param_2 = 0x2cbbd4ec;
LAB_0c6b3ffc:
  FUN_0ca4ef40(4,0,0x2cc698c0,0x2cc68e54,0x2cdd0938,param_2);
  return false;
LAB_0c6b3fce:
  FUN_0ca4ef40(4,0,0x2cc698fc,0x2cc68e54,0x2cdd0938,param_2);
  uVar4 = 0;
LAB_0c6b3fe2:
  puVar2 = (uint *)puVar5[1];
  *(uint **)(*puVar5 + 4) = puVar2;
  *puVar2 = *puVar5;
  *puVar5 = uVar4;
  puVar5[1] = uVar4;
  func_0x0c596b38(puVar5);
LAB_0c6b3faa:
  return (uint *)*param_1 == param_1;
}


