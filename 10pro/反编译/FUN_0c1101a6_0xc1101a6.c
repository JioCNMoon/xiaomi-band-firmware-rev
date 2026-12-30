// FUN_0c1101a6 @ 0xc1101a6  (thumb)

int FUN_0c1101a6(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r6;
  uint unaff_r8;
  uint *unaff_r9;
  int in_stack_00000000;
  uint *in_stack_00000004;
  uint *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [8];
  uint uStack_8c;
  uint uStack_88;
  undefined2 uStack_84;
  
  iVar3 = FUN_0c0f9700(param_1,&puStack_9c);
  puVar2 = puStack_9c;
  puVar1 = in_stack_00000004;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0c1103f4;
  }
  puStack_98 = &stack0x00000004;
  if (puStack_9c == (uint *)0x0) {
    iVar3 = FUN_0c124180(0x2cb270e0,0x34,0);
LAB_0c110384:
    if (in_stack_00000000 == 0x50f) {
      if (iVar3 != -0x19) goto LAB_0c110246;
      iVar3 = *(int *)(unaff_r8 + 0x10);
      if (iVar3 != 0) {
LAB_0c110462:
        if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
          iVar3 = (**(code **)(iVar3 + 0x14))(puVar2,0x50c,auStack_94);
          if (-1 < iVar3) {
            *(undefined2 *)unaff_r9 = uStack_84;
            FUN_0c0f979c(puStack_9c);
            return iVar3;
          }
          goto LAB_0c110488;
        }
      }
    }
    else {
      if ((in_stack_00000000 != 0x510) || (iVar3 != -0x19)) {
LAB_0c110246:
        goto LAB_0c110248;
      }
      iVar3 = *(int *)(unaff_r8 + 0x10);
      if (iVar3 != 0) {
LAB_0c1103a2:
        if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
          iVar3 = (**(code **)(iVar3 + 0x14))(puVar2,0x50c,auStack_94);
          if (-1 < iVar3) {
            *unaff_r9 = uStack_8c;
            unaff_r9[1] = uStack_88;
            FUN_0c0f979c(puStack_9c);
            return iVar3;
          }
LAB_0c110488:
          FUN_0c0f979c(puStack_9c);
          iVar3 = -iVar3;
          goto LAB_0c1103f4;
        }
      }
    }
LAB_0c1103d6:
    FUN_0c0f979c(puStack_9c);
LAB_0c1103f2:
    iVar3 = 0x19;
    goto LAB_0c1103f4;
  }
  unaff_r8 = puStack_9c[4];
  if (unaff_r8 == 0) {
    FUN_0c0f979c(puStack_9c);
    iVar3 = 9;
    goto LAB_0c1103f4;
  }
  iVar3 = *(int *)(unaff_r8 + 0x10);
  if (iVar3 != 0) {
    if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
      iVar3 = (**(code **)(iVar3 + 0x14))(puStack_9c,in_stack_00000000,in_stack_00000004);
      unaff_r6 = iVar3;
      unaff_r9 = puVar1;
      if (0x317 < in_stack_00000000) goto LAB_0c110384;
      if (0x302 < in_stack_00000000) {
        switch(in_stack_00000000) {
        case 0x303:
          if (iVar3 == -0x19) goto code_r0x0c11035c;
          break;
        case 0x30a:
          if ((iVar3 == 0) || (iVar3 == -0x19)) goto code_r0x0c110332;
          break;
        case 0x30b:
          if ((iVar3 == 0) || (iVar3 == -0x19)) goto code_r0x0c11031e;
          break;
        case 0x30c:
          if ((iVar3 == 0) || (iVar3 == -0x19)) goto code_r0x0c11030a;
          break;
        case 0x312:
          if (iVar3 == -0x19) goto code_r0x0c110302;
          break;
        case 0x313:
          if (iVar3 == -0x19) goto code_r0x0c1102ee;
          break;
        case 0x314:
          if (iVar3 == -0x19) goto LAB_0c110434;
          break;
        case 0x316:
          if (iVar3 == -0x19) goto code_r0x0c1102da;
          break;
        case 0x317:
          if (iVar3 == -0x19) goto code_r0x0c110426;
        }
      }
      goto LAB_0c110246;
    }
    if (in_stack_00000000 < 0x318) {
      switch(in_stack_00000000) {
      case 0x303:
        goto code_r0x0c11035c;
      case 0x30a:
        goto code_r0x0c110332;
      case 0x30b:
        goto code_r0x0c11031e;
      case 0x30c:
        goto code_r0x0c11030a;
      case 0x312:
        goto code_r0x0c110302;
      case 0x313:
        goto code_r0x0c1102ee;
      case 0x314:
        goto LAB_0c110434;
      case 0x316:
        goto code_r0x0c1102da;
      case 0x317:
        goto code_r0x0c110426;
      }
    }
    else {
      unaff_r9 = in_stack_00000004;
      if (in_stack_00000000 == 0x50f) goto LAB_0c110462;
      if (in_stack_00000000 == 0x510) goto LAB_0c1103a2;
    }
    FUN_0c0f979c(puStack_9c);
    goto LAB_0c1103f2;
  }
  if (0x317 < in_stack_00000000) {
    if ((in_stack_00000000 == 0x50f) || (in_stack_00000000 == 0x510)) goto LAB_0c1103d6;
LAB_0c1102c6:
    FUN_0c0f979c(puStack_9c);
    unaff_r6 = -0x19;
    goto LAB_0c1102d0;
  }
  switch(in_stack_00000000) {
  case 0x303:
code_r0x0c11035c:
    if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 3) goto LAB_0c1103d6;
    unaff_r6 = FUN_0c0fa610(unaff_r8,puVar1,0x100);
    break;
  default:
    goto LAB_0c1102c6;
  case 0x30a:
code_r0x0c110332:
    if ((puVar1 == (uint *)0x0) || (*puVar1 == 0)) {
      *puVar2 = *puVar2 & 0xffffffbf;
      FUN_0c0f979c(puStack_9c);
    }
    else {
      *puVar2 = *puVar2 | 0x40;
      FUN_0c0f979c(puStack_9c);
    }
    return 0;
  case 0x30b:
code_r0x0c11031e:
    *puVar2 = *puVar2 | 0x400;
    FUN_0c0f979c(puStack_9c);
    return 0;
  case 0x30c:
code_r0x0c11030a:
    *puVar2 = *puVar2 & 0xfffffbff;
    FUN_0c0f979c(puStack_9c);
    return 0;
  case 0x312:
code_r0x0c110302:
    uVar5 = 1;
    goto code_r0x0c110436;
  case 0x313:
code_r0x0c1102ee:
    unaff_r6 = FUN_0c112ce4(puVar2,puVar1);
    break;
  case 0x314:
LAB_0c110434:
    uVar5 = 0;
code_r0x0c110436:
    unaff_r6 = FUN_0c112e54(puVar2,puVar1,uVar5);
    break;
  case 0x316:
code_r0x0c1102da:
    *puVar1 = *puVar2;
    FUN_0c0f979c(puStack_9c);
    return 0;
  case 0x317:
code_r0x0c110426:
    *puVar2 = *puVar1;
    FUN_0c0f979c(puStack_9c);
    return 0;
  }
LAB_0c110248:
  FUN_0c0f979c(puStack_9c);
  if (-1 < unaff_r6) {
    return unaff_r6;
  }
LAB_0c1102d0:
  iVar3 = -unaff_r6;
LAB_0c1103f4:
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = iVar3;
  return -1;
}


