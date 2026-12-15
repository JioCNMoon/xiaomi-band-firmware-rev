// FUN_0ca7d614 @ 0xca7d614  (thumb)

int FUN_0ca7d614(int param_1,int param_2,uint param_3,uint *param_4,char *param_5,uint param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar9;
  undefined4 in_lr;
  uint *puVar10;
  
  if (1 < param_3) {
    return -0x4f80;
  }
  puVar10 = param_4;
  uVar2 = FUN_0ca71b14(param_1 + 4);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    *param_4 = uVar2;
    if (param_6 < uVar2) {
      return -0x4f00;
    }
    iVar3 = FUN_0ca71c98(param_2,param_5,uVar2,0,puVar10);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0ca71f14(param_2 + 0x18,0);
  if (iVar3 == 0) {
    if (param_6 != 0) {
      *param_5 = '\0';
      *param_4 = 1;
      return 0;
    }
  }
  else if (param_3 == 0) {
    uVar7 = uVar2 * 2 + 1;
    *param_4 = uVar7;
    if (uVar7 <= param_6) {
      *param_5 = '\x04';
      iVar3 = FUN_0ca71cb0(param_2,param_5 + 1,uVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar4 = param_5 + uVar2 + 1;
      param_2 = param_2 + 0xc;
code_r0x0ca71cb0:
      iVar3 = *(int *)(param_2 + 8);
      uVar7 = *(int *)(param_2 + 4) * 4;
      if (uVar7 < uVar2) {
        iVar6 = uVar2 + *(int *)(param_2 + 4) * -4;
        pcVar8 = pcVar4 + iVar6;
        func_0x0cbbb510(pcVar4,0,iVar6,uVar2,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
        uVar2 = uVar7;
      }
      else {
        pcVar8 = pcVar4;
        if (uVar7 >= uVar2 && uVar7 - uVar2 != 0) {
          uVar5 = *(uint *)(iVar3 + (uVar2 & 0xfffffffc)) >> ((uVar2 & 3) << 3);
          uVar9 = uVar2;
          while( true ) {
            if ((uVar5 & 0xff) != 0) {
              return -8;
            }
            uVar9 = uVar9 + 1;
            if (uVar7 - uVar9 == 0) break;
            uVar5 = *(uint *)(iVar3 + (uVar9 & 0xfffffffc)) >> ((uVar9 & 3) << 3);
          }
        }
      }
      if (uVar2 != 0) {
        pcVar4 = pcVar8 + uVar2;
        do {
          uVar7 = (int)(pcVar8 + uVar2) - (int)pcVar4;
          pcVar4 = pcVar4 + -1;
          *pcVar4 = (char)(*(uint *)(iVar3 + (uVar7 & 0xfffffffc)) >> ((uVar7 & 3) << 3));
        } while (pcVar8 != pcVar4);
      }
      return 0;
    }
  }
  else {
    *param_4 = uVar2 + 1;
    if (uVar2 + 1 <= param_6) {
      cVar1 = FUN_0ca719ec(param_2 + 0xc,0);
      pcVar4 = param_5 + 1;
      *param_5 = cVar1 + '\x02';
      goto code_r0x0ca71cb0;
    }
  }
  return -0x4f00;
}


