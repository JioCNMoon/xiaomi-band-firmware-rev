// FUN_0ca27b7e @ 0xca27b7e  (thumb)

int FUN_0ca27b7e(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r8;
  uint *unaff_r9;
  bool bVar6;
  int in_stack_00000000;
  uint *in_stack_00000004;
  uint *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [8];
  uint uStack_8c;
  uint uStack_88;
  undefined2 uStack_84;
  
  iVar2 = FUN_0ca0f2e0(param_1,&puStack_9c,&iStack_98);
  puVar1 = puStack_9c;
  iVar5 = iVar2;
  if (iVar2 < 0) goto LAB_0ca27d60;
  if (in_stack_00000000 == 0x30c) {
    *(undefined1 *)(iStack_98 + 4) = 0;
    FUN_0ca0f3b8(puStack_9c);
    return iVar2;
  }
  if (in_stack_00000000 == 0x318) {
    *in_stack_00000004 = (uint)*(byte *)(iStack_98 + 4);
    FUN_0ca0f3b8(puStack_9c);
    return iVar2;
  }
  if (in_stack_00000000 == 0x30b) {
    *(undefined1 *)(iStack_98 + 4) = 1;
    FUN_0ca0f3b8(puStack_9c);
    return iVar2;
  }
  if (puStack_9c == (uint *)0x0) {
    iVar5 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    in_stack_00000004 = unaff_r9;
LAB_0ca27dd8:
    bVar6 = iVar5 != -0x19;
    iVar5 = iVar2;
    if (bVar6) goto LAB_0ca27c4a;
    iVar5 = *(int *)(unaff_r8 + 0x14);
    if (iVar5 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
        iVar5 = (**(code **)(iVar5 + 0x14))(puVar1,0x50c,auStack_94);
        if (-1 < iVar5) {
          *(undefined2 *)in_stack_00000004 = uStack_84;
          FUN_0ca0f3b8(puStack_9c);
          return iVar5;
        }
LAB_0ca27e1c:
        FUN_0ca0f3b8(puStack_9c);
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    FUN_0ca0f3b8(puStack_9c);
LAB_0ca27d5c:
    iVar5 = -0x19;
    goto LAB_0ca27d60;
  }
  unaff_r8 = puStack_9c[4];
  if (unaff_r8 == 0) {
    FUN_0ca0f3b8(puStack_9c);
    iVar5 = -9;
    goto LAB_0ca27d60;
  }
  iVar5 = *(int *)(unaff_r8 + 0x14);
  if (iVar5 == 0) {
    if (in_stack_00000000 < 0x315) goto LAB_0ca27cea;
    if ((in_stack_00000000 == 0x50f) || (in_stack_00000000 == 0x510)) goto LAB_0ca27dc6;
    goto FUN_0ca27d56;
  }
  if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
    iVar5 = (**(code **)(iVar5 + 0x14))(puStack_9c,in_stack_00000000,in_stack_00000004);
    if (in_stack_00000000 < 0x315) {
      switch(in_stack_00000000) {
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
      if (in_stack_00000000 == 0x50f) goto LAB_0ca27dd8;
      if ((in_stack_00000000 == 0x510) && (iVar5 == -0x19)) {
        iVar5 = *(int *)(unaff_r8 + 0x14);
        if (iVar5 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    goto code_r0x0ca27c4c;
  }
  if (0x314 < in_stack_00000000) {
    if (in_stack_00000000 == 0x50f) goto LAB_0ca27de8;
    if (in_stack_00000000 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar5 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    iVar5 = (**(code **)(iVar5 + 0x14))(puVar1,0x50c,auStack_94);
    if (-1 < iVar5) {
      *in_stack_00000004 = uStack_8c;
      in_stack_00000004[1] = uStack_88;
      FUN_0ca0f3b8(puStack_9c);
      return iVar5;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (in_stack_00000000 < 0x303) {
FUN_0ca27d56:
    FUN_0ca0f3b8(puStack_9c);
    goto LAB_0ca27d5c;
  }
  switch(in_stack_00000000) {
  case 0x303:
FUN_0ca27cc6:
    if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    iVar5 = FUN_0ca0ffa0(unaff_r8,in_stack_00000004,0x100);
    break;
  default:
    goto FUN_0ca27d56;
  case 0x30a:
FUN_0ca27c9c:
    if ((in_stack_00000004 == (uint *)0x0) || (*in_stack_00000004 == 0)) {
      *puVar1 = *puVar1 & 0xffffffbf;
      FUN_0ca0f3b8(puStack_9c);
    }
    else {
      *puVar1 = *puVar1 | 0x40;
      FUN_0ca0f3b8(puStack_9c);
    }
    return 0;
  case 0x312:
FUN_0ca27c94:
    uVar4 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
FUN_0ca27c80:
    iVar5 = FUN_0ca2afbc(puVar1,in_stack_00000004);
    break;
  case 0x314:
FUN_0ca27c6a:
    uVar4 = 0;
code_r0x0ca27c6c:
    iVar5 = FUN_0ca2b18c(puVar1,in_stack_00000004,uVar4);
  }
code_r0x0ca27c4c:
  FUN_0ca0f3b8(puStack_9c);
  if (iVar5 < 0) {
LAB_0ca27d60:
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar5;
    iVar5 = -1;
  }
  return iVar5;
}


