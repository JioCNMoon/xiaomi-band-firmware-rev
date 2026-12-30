// FUN_0c35d1a6 @ 0xc35d1a6  (thumb)

int * FUN_0c35d1a6(int *param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(uint *)(iVar1 + 0x10) == 0) {
    if ((*(int *)(iVar1 + 0x48) != 0) &&
       (FUN_0c477f44(), *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x10) != 0)) {
      return param_1;
    }
    iVar1 = 0;
    uVar5 = *param_2 & 1;
    bVar6 = (*param_2 & 1) != 0;
    if (bVar6) {
      uVar5 = 0;
      **(undefined1 **)(param_2 + 8) = 0;
    }
    else {
      *(short *)param_2 = (short)uVar5;
    }
    if (bVar6) {
      *(uint *)(param_2 + 4) = uVar5;
    }
    do {
      piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18);
      pbVar4 = (byte *)piVar2[3];
      if ((byte *)piVar2[4] == pbVar4) {
        uVar3 = (**(code **)(*piVar2 + 0x28))();
        if (uVar3 == 0xffffffff) {
          if (iVar1 == 0) {
            uVar5 = 6;
          }
          else {
            uVar5 = 2;
          }
          goto LAB_0c35d220;
        }
      }
      else {
        piVar2[3] = (int)(pbVar4 + 1);
        uVar3 = (uint)*pbVar4;
      }
      iVar1 = iVar1 + 1;
      uVar5 = 0;
      if (param_3 == (uVar3 & 0xff)) goto LAB_0c35d220;
      FUN_0c076dba(param_2);
    } while ((-1 < (int)((uint)*param_2 << 0x1f)) || (*(int *)(param_2 + 4) != -0x11));
    uVar5 = 4;
LAB_0c35d220:
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar5 = *(uint *)(iVar1 + 0x10) | uVar5;
  }
  else {
    uVar5 = *(uint *)(iVar1 + 0x10) | 4;
  }
  FUN_0c0785a8(iVar1,uVar5);
  return param_1;
}


