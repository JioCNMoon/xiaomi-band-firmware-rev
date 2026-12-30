// FUN_0c251d2c @ 0xc251d2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c311c7e) */

char * FUN_0c251d2c(undefined4 param_1,undefined4 param_2,byte param_3)

{
  undefined4 *puVar1;
  uint extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *unaff_r4;
  int unaff_r5;
  char *pcVar5;
  int iVar6;
  uint unaff_r6;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  
  func_0x0c4c8db0();
  uVar3 = *(uint *)(unaff_r4 + 0x48);
  pcVar5 = (char *)(unaff_r5 - unaff_r6);
  *(uint *)(unaff_r4 + 0x48) = uVar3 + unaff_r6;
  iVar7 = unaff_r8 + unaff_r6;
  *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)CARRY4(uVar3,unaff_r6);
  if (pcVar5 == (char *)0x0) {
    return (char *)(unaff_r9 + unaff_r6);
  }
  iVar6 = *(int *)(unaff_r4 + 0x44);
LAB_0c251c7a:
  iVar2 = (byte)unaff_r4[0x40] - 8;
  uVar3 = 0xc251c88;
  iVar4 = iVar7;
  switch((uint)(byte)unaff_r4[0x40]) {
  case 0:
  case 4:
    *(byte *)(iVar6 + 9) = param_3;
    *(byte *)(iVar6 + 9) = param_3;
    *(byte *)(iVar6 + 9) = param_3;
    *(byte *)(iVar6 + 9) = param_3;
    if (extraout_r1 < 0x24) goto code_r0x0c311d6a;
    break;
  case 1:
  case 2:
  case 3:
    if (0x3f < extraout_r1) goto code_r0x0c311d6a;
    break;
  case 6:
    while( true ) {
      *(uint *)(iVar6 + 0x18) = uVar3 + 1;
      iVar7 = *(int *)(iVar6 + 0x10);
      unaff_r4 = (char *)FUN_0c311768(iVar6,iVar4,pcVar5);
      if ((pcVar5 != unaff_r4) && (*unaff_r4 == ')')) break;
      puVar1 = (undefined4 *)heapcheck();
code_r0x0c311dda:
      iVar2 = *(int *)(iVar6 + 0x24);
code_r0x0c311dac:
      *(undefined4 **)(iVar2 + 4) = puVar1;
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4);
      uVar3 = *(uint *)(iVar6 + 0x18);
      iVar4 = iVar7;
    }
    iVar2 = (uint)*(ushort *)(iVar6 + 0xc) << 0x1e;
  case 5:
    if (-1 < iVar2) {
      puVar1 = (undefined4 *)FUN_0c689664(0xc);
      iVar2 = *(int *)(iVar6 + 0x24);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = *(undefined4 *)(iVar2 + 4);
        puVar1[2] = iVar7;
        *puVar1 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar2 + 4) = puVar1;
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4);
    }
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + -1;
    return unaff_r4 + 1;
  case 7:
    goto FUN_0c311cc2;
  case 8:
    puVar1 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar1 == (undefined4 *)0x0) goto code_r0x0c311dda;
    iVar2 = *(int *)(iVar6 + 0x24);
    iVar4 = *(int *)(iVar6 + 0x10) + 1;
    *(int *)(iVar6 + 0x10) = iVar4;
    puVar1[1] = *(undefined4 *)(iVar2 + 4);
    puVar1[2] = iVar4;
    *puVar1 = 0x2cd00788;
    goto code_r0x0c311dac;
  default:
    goto LAB_0c251c7a;
  }
  uVar3 = 0x80004e1;
  param_3 = (char)extraout_r1 - 0x24;
FUN_0c311cc2:
  if ((int)((uVar3 >> (uint)param_3) << 0x1f) < 0) {
    return unaff_r4;
  }
code_r0x0c311d6a:
  FUN_0c30dcd4(iVar6);
  return unaff_r4 + 1;
}


