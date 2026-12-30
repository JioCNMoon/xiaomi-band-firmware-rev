// FUN_0c757004 @ 0xc757004  (thumb)

int * FUN_0c757004(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  iVar2 = FUN_0c7552ec(param_1,0,param_3,param_4,param_4);
  if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x108) & 0xff000000) != 0xff000000)) {
    if (param_2 == 0x1101) {
      if ((param_3 == 0) || (piRam2013c12c == (int *)0x0)) goto LAB_0c757080;
    }
    else {
      piVar3 = piRam2013c12c;
      if (piRam2013c12c == (int *)0x0) goto LAB_0c757080;
      do {
        if ((*(ushort *)((int)piVar3 + 6) == param_2) && (iVar2 == *piVar3)) {
          *(ushort *)(piVar3 + 2) = *(ushort *)(piVar3 + 2) & 0xfffe;
          return piVar3;
        }
        piVar3 = (int *)piVar3[-2];
      } while (piVar3 != (int *)0x0);
      if (param_3 == 0) goto LAB_0c757080;
    }
    uVar5 = 0;
    piVar3 = piRam2013c12c;
    do {
      puVar1 = (ushort *)((int)piVar3 + 6);
      piVar3 = (int *)piVar3[-2];
      if (*puVar1 == param_2) {
        uVar5 = uVar5 + 1;
      }
    } while (piVar3 != (int *)0x0);
    if (uVar5 < param_3) {
LAB_0c757080:
      piVar3 = (int *)FUN_0c72ac14(0x18);
      *piVar3 = iVar2;
      *(short *)((int)piVar3 + 6) = (short)param_2;
      *(undefined2 *)(piVar3 + 1) = 1;
      *(int *)(iVar2 + 0x108) = *(int *)(iVar2 + 0x108) + 0x1000000;
      if (param_5 != 0) {
        iVar4 = ctrl_data_init(param_5);
        piVar3[4] = iVar4;
        func_0x0c4c8980(iVar4,0,param_5);
      }
      if (param_4 == 0) {
        uVar6 = *(ushort *)(piVar3 + 2) | 1;
      }
      else {
        uVar6 = *(ushort *)(piVar3 + 2) | 3;
      }
      *(ushort *)(piVar3 + 2) = uVar6;
      if (param_2 - 0x110a < 2) {
        *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 0x1000;
      }
      FUN_0c780c98(uRam2013bd98);
      FUN_0c72ac34(0x2013c12c,piVar3);
      FUN_0c780ca8(uRam2013bd98);
      return piVar3;
    }
    FUN_0c753f28(iVar2);
  }
  return (int *)0x0;
}


