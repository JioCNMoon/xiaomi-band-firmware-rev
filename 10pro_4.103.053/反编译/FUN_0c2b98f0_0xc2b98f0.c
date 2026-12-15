// FUN_0c2b98f0 @ 0xc2b98f0  (thumb)

undefined4 FUN_0c2b98f0(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if ((((param_2 << 0x1f < 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + 0x1c4) + 0x44) & 0xc) != 0)) &&
      (*(char *)(*(int *)(param_1 + 0x18) + 0x2ac) == 'A')) &&
     ((param_3 != (char *)0x0 && (param_4 != 0)))) {
    if ((int)((uint)*(byte *)(param_1 + 0xbe4) << 0x1f) < 0) {
      if (*param_3 == '\n') {
        param_4 = param_4 + -1;
        func_0x0c595c58(param_3,param_3 + 1,param_4);
        uVar6 = *(uint *)(param_1 + 0xbe8);
        *(uint *)(param_1 + 0xbe8) = uVar6 + 1;
        *(uint *)(param_1 + 0xbec) = *(int *)(param_1 + 0xbec) + (uint)(0xfffffffe < uVar6);
      }
      *(byte *)(param_1 + 0xbe4) = *(byte *)(param_1 + 0xbe4) & 0xfe;
    }
    iVar3 = param_4;
    pbVar2 = (byte *)func_0x0c596668(param_3,0xd);
    bVar5 = (byte)iVar3;
    if (pbVar2 != (byte *)0x0) {
      pbVar8 = pbVar2;
      while (pbVar2 < param_3 + param_4 + -1) {
        iVar3 = FUN_0ca4ed90(pbVar2,0x2ccf4404,2);
        pbVar7 = pbVar2 + 1;
        if (iVar3 == 0) {
          *pbVar8 = pbVar2[1];
          uVar6 = *(uint *)(param_1 + 0xbe8);
          *(uint *)(param_1 + 0xbe8) = uVar6 + 1;
          uVar6 = *(int *)(param_1 + 0xbec) + (uint)(0xfffffffe < uVar6);
          *(uint *)(param_1 + 0xbec) = uVar6;
        }
        else {
          uVar6 = (uint)*pbVar2;
          if (uVar6 == 0xd) {
            uVar6 = 10;
          }
          *pbVar8 = (byte)uVar6;
          pbVar7 = pbVar2;
        }
        bVar5 = (byte)uVar6;
        pbVar8 = pbVar8 + 1;
        pbVar2 = pbVar7 + 1;
      }
      pbVar7 = (byte *)(param_3 + param_4);
      if (pbVar2 < pbVar7) {
        bVar5 = *pbVar2;
        if (bVar5 == 0xd) {
          *pbVar8 = 10;
          bVar5 = *(byte *)(param_1 + 0xbe4) | 1;
          *(byte *)(param_1 + 0xbe4) = bVar5;
        }
        else {
          *pbVar8 = bVar5;
        }
        pbVar8 = pbVar8 + 1;
      }
      if (pbVar8 < pbVar7) {
        bVar5 = 0;
      }
      param_4 = (int)pbVar8 - (int)param_3;
      if (pbVar8 < pbVar7) {
        *pbVar8 = bVar5;
      }
    }
  }
  if (param_2 == 1) {
    if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1c) < 0) {
      return 0;
    }
    piVar4 = *(int **)(param_1 + 0xfc);
    if ((piVar4 != (int *)0x0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1c))) {
      if (param_4 == 0) {
        return 0;
      }
      if (piVar4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c299ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*piVar4 + 0xc))(param_1,piVar4,param_3);
        return uVar1;
      }
      return 0x17;
    }
  }
  uVar1 = FUN_0c2b9648(param_1,param_2,0,param_3,param_4);
  return uVar1;
}


