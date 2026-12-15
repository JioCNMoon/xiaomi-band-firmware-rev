// FUN_0c20281c @ 0xc20281c  (thumb)

int FUN_0c20281c(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r8;
  uint *unaff_r9;
  bool bVar6;
  uint *puStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [8];
  uint uStack_98;
  uint uStack_94;
  undefined2 uStack_90;
  
  iVar2 = FUN_0ca0f2e0(*(undefined4 *)(param_1 + 0x5b8),&puStack_a8,&iStack_a4);
  puVar1 = puStack_a8;
  iVar5 = iVar2;
  if (iVar2 < 0) goto LAB_0ca27d60;
  if (param_2 == 0x30c) {
    *(undefined1 *)(iStack_a4 + 4) = 0;
    FUN_0ca0f3b8(puStack_a8);
    return iVar2;
  }
  if (param_2 == 0x318) {
    *param_3 = (uint)*(byte *)(iStack_a4 + 4);
    FUN_0ca0f3b8(puStack_a8);
    return iVar2;
  }
  if (param_2 == 0x30b) {
    *(undefined1 *)(iStack_a4 + 4) = 1;
    FUN_0ca0f3b8(puStack_a8);
    return iVar2;
  }
  if (puStack_a8 == (uint *)0x0) {
    iVar5 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
    bVar6 = iVar5 != -0x19;
    iVar5 = iVar2;
    if (bVar6) goto LAB_0ca27c4a;
    iVar5 = *(int *)(unaff_r8 + 0x14);
    param_3 = unaff_r9;
    if (iVar5 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
        iVar5 = (**(code **)(iVar5 + 0x14))(puVar1,0x50c,auStack_a0);
        if (-1 < iVar5) {
          *(undefined2 *)param_3 = uStack_90;
          FUN_0ca0f3b8(puStack_a8);
          return iVar5;
        }
LAB_0ca27e1c:
        FUN_0ca0f3b8(puStack_a8);
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    FUN_0ca0f3b8(puStack_a8);
LAB_0ca27d5c:
    iVar5 = -0x19;
    goto LAB_0ca27d60;
  }
  unaff_r8 = puStack_a8[4];
  if (unaff_r8 == 0) {
    FUN_0ca0f3b8(puStack_a8);
    iVar5 = -9;
    goto LAB_0ca27d60;
  }
  iVar5 = *(int *)(unaff_r8 + 0x14);
  if (iVar5 == 0) {
    if (param_2 < 0x315) goto LAB_0ca27cea;
    if ((param_2 == 0x50f) || (param_2 == 0x510)) goto LAB_0ca27dc6;
    goto FUN_0ca27d56;
  }
  if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
    iVar5 = (**(code **)(iVar5 + 0x14))(puStack_a8,param_2,param_3);
    if (param_2 < 0x315) {
      switch(param_2) {
      case 0x303:
        if (iVar5 == -0x19) goto FUN_0ca27cc6;
        break;
      case 0x30a:
        if ((iVar5 == 0) || (iVar5 == -0x19)) goto FUN_0ca27c9c;
        break;
      case 0x312:
        if (iVar5 == -0x19) goto FUN_0ca27c94;
        break;
      case 0x313:
        if (iVar5 == -0x19) goto FUN_0ca27c80;
        break;
      case 0x314:
        if (iVar5 == -0x19) goto FUN_0ca27c6a;
      }
    }
    else {
      iVar2 = iVar5;
      unaff_r9 = param_3;
      if (param_2 == 0x50f) goto LAB_0ca27dd8;
      if ((param_2 == 0x510) && (iVar5 == -0x19)) {
        iVar5 = *(int *)(unaff_r8 + 0x14);
        if (iVar5 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    goto code_r0x0ca27c4c;
  }
  if (0x314 < param_2) {
    if (param_2 == 0x50f) goto LAB_0ca27de8;
    if (param_2 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar5 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    iVar5 = (**(code **)(iVar5 + 0x14))(puVar1,0x50c,auStack_a0);
    if (-1 < iVar5) {
      *param_3 = uStack_98;
      param_3[1] = uStack_94;
      FUN_0ca0f3b8(puStack_a8);
      return iVar5;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (param_2 < 0x303) {
FUN_0ca27d56:
    FUN_0ca0f3b8(puStack_a8);
    goto LAB_0ca27d5c;
  }
  switch(param_2) {
  case 0x303:
FUN_0ca27cc6:
    if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    iVar5 = FUN_0ca0ffa0(unaff_r8,param_3,0x100);
    break;
  default:
    goto FUN_0ca27d56;
  case 0x30a:
FUN_0ca27c9c:
    if ((param_3 == (uint *)0x0) || (*param_3 == 0)) {
      *puVar1 = *puVar1 & 0xffffffbf;
      FUN_0ca0f3b8(puStack_a8);
    }
    else {
      *puVar1 = *puVar1 | 0x40;
      FUN_0ca0f3b8(puStack_a8);
    }
    return 0;
  case 0x312:
FUN_0ca27c94:
    uVar4 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
FUN_0ca27c80:
    iVar5 = FUN_0ca2afbc(puVar1,param_3);
    break;
  case 0x314:
FUN_0ca27c6a:
    uVar4 = 0;
code_r0x0ca27c6c:
    iVar5 = FUN_0ca2b18c(puVar1,param_3,uVar4);
  }
code_r0x0ca27c4c:
  FUN_0ca0f3b8(puStack_a8);
  if (iVar5 < 0) {
LAB_0ca27d60:
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar5;
    iVar5 = -1;
  }
  return iVar5;
}


