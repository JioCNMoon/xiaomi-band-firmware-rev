// FUN_0c251c5c @ 0xc251c5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c311c7e) */

char * FUN_0c251c5c(undefined4 param_1,char *param_2,char *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar7 = *(int *)(param_3 + 0x44);
LAB_0c251c7a:
  iVar4 = (byte)param_3[0x40] - 8;
  puVar5 = &UNK_0c251c88;
  pcVar3 = param_3;
  uVar8 = param_1;
  switch((uint)(byte)param_3[0x40]) {
  case 0:
  case 4:
    uVar1 = SUB41(param_3,0);
    *(undefined1 *)(iVar7 + 9) = uVar1;
    *(undefined1 *)(iVar7 + 9) = uVar1;
    *(undefined1 *)(iVar7 + 9) = uVar1;
    *(undefined1 *)(iVar7 + 9) = uVar1;
    puVar5 = (undefined *)((int)param_3 << 1);
    pcVar3 = (char *)(uint)(byte)param_2[iVar7];
    if (param_2 < (char *)0x24) goto code_r0x0c311d6a;
    break;
  case 1:
  case 2:
  case 3:
    if ((char *)0x3f < param_2) goto code_r0x0c311d6a;
    break;
  case 6:
    while( true ) {
      *(undefined **)(iVar7 + 0x18) = puVar5 + 1;
      param_1 = *(undefined4 *)(iVar7 + 0x10);
      param_3 = (char *)FUN_0c311768(iVar7,uVar8,param_2);
      if ((param_2 != param_3) && (*param_3 == ')')) break;
      puVar2 = (undefined4 *)heapcheck();
code_r0x0c311dda:
      iVar4 = *(int *)(iVar7 + 0x24);
code_r0x0c311dac:
      *(undefined4 **)(iVar4 + 4) = puVar2;
      *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
      puVar5 = *(undefined **)(iVar7 + 0x18);
      uVar8 = param_1;
    }
    iVar4 = (uint)*(ushort *)(iVar7 + 0xc) << 0x1e;
  case 5:
    if (-1 < iVar4) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      iVar4 = *(int *)(iVar7 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = *(undefined4 *)(iVar4 + 4);
        puVar2[2] = param_1;
        *puVar2 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar4 + 4) = puVar2;
      *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4);
    }
    *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + -1;
    return param_3 + 1;
  case 7:
    goto FUN_0c311cc2;
  case 8:
    puVar2 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar2 == (undefined4 *)0x0) goto code_r0x0c311dda;
    iVar4 = *(int *)(iVar7 + 0x24);
    iVar6 = *(int *)(iVar7 + 0x10) + 1;
    *(int *)(iVar7 + 0x10) = iVar6;
    puVar2[1] = *(undefined4 *)(iVar4 + 4);
    puVar2[2] = iVar6;
    *puVar2 = 0x2cd00788;
    goto code_r0x0c311dac;
  default:
    goto LAB_0c251c7a;
  }
  puVar5 = (undefined *)0x80004e1;
  pcVar3 = param_2 + -0x24;
FUN_0c311cc2:
  puVar5 = (undefined *)(((uint)puVar5 >> (int)((uint)pcVar3 & 0xff)) << 0x1f);
  pcVar3 = (char *)((uint)pcVar3 & 0xff);
  if ((int)puVar5 < 0) {
    return param_3;
  }
code_r0x0c311d6a:
  FUN_0c30dcd4(iVar7,param_2,pcVar3,puVar5);
  return param_3 + 1;
}


