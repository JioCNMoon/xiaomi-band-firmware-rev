// FUN_0c7436ec @ 0xc7436ec  (thumb)

void FUN_0c7436ec(int param_1,int param_2,short *param_3,uint param_4,undefined1 param_5,
                 short param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  short *psVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined4 *puVar8;
  
  iVar5 = (param_4 + 4) * 2;
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    iVar2 = FUN_0c72afbc(iVar5 + 8,8);
    uVar12 = 5;
  }
  else {
    iVar2 = FUN_0c72afbc(iVar5 + 8,8);
    uVar12 = 1;
  }
  uVar1 = *(ushort *)(iVar2 + 2);
  iVar10 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar10 + 1) = (char)((uint)(iVar5 + 4) >> 8);
  *(char *)(iVar2 + 4 + (uint)uVar1) = (char)iVar5 + '\x04';
  *(undefined2 *)(iVar10 + 2) = uVar12;
  *(undefined1 *)(iVar10 + 4) = 0x18;
  puVar11 = (undefined1 *)(iVar10 + 8);
  *(undefined1 *)(iVar10 + 5) = param_5;
  *(char *)(iVar10 + 6) = (char)iVar5;
  *(char *)(iVar10 + 7) = (char)((uint)iVar5 >> 8);
  if (param_2 != 0) {
    *(char *)(iVar10 + 9) = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
    *puVar11 = (char)*(undefined2 *)(param_2 + 0x34);
    *(char *)(iVar10 + 0xb) = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
    *(char *)(iVar10 + 10) = (char)*(undefined2 *)(param_2 + 0x3e);
    *(char *)(iVar10 + 0xd) = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
    *(char *)(iVar10 + 0xc) = (char)*(undefined2 *)(param_2 + 0x3c);
  }
  *(char *)(iVar10 + 0xe) = (char)param_6;
  *(char *)(iVar10 + 0xf) = (char)((ushort)param_6 >> 8);
  if (param_4 == 0) {
    FUN_0c73e4d0(iVar2,CONCAT22(*param_3,*(undefined2 *)(param_1 + 0x26)),0);
    if (param_6 != 0) {
      return;
    }
LAB_0c7437ea:
    if (param_2 != 0) {
      FUN_0c74333c(param_2);
    }
    return;
  }
  if (param_6 == 0) {
    psVar9 = param_3;
    do {
      puVar11[9] = (char)((ushort)*psVar9 >> 8);
      psVar6 = psVar9 + 1;
      puVar11[8] = (char)*psVar9;
      psVar9 = psVar6;
      puVar11 = puVar11 + 2;
    } while (param_3 + param_4 != psVar6);
    FUN_0c73e4d0(iVar2,CONCAT22(*param_3,*(undefined2 *)(param_1 + 0x26)),0);
    goto LAB_0c7437ea;
  }
  if (param_6 == 10) {
    psVar9 = param_3;
    do {
      puVar11[9] = (char)((ushort)*psVar9 >> 8);
      psVar6 = psVar9 + 1;
      puVar11[8] = (char)*psVar9;
      psVar9 = psVar6;
      puVar11 = puVar11 + 2;
    } while (param_3 + param_4 != psVar6);
    FUN_0c73e4d0(iVar2,CONCAT22(*param_3,*(undefined2 *)(param_1 + 0x26)),0);
    goto LAB_0c743858;
  }
  uVar4 = 0;
  if (param_4 == 1) {
LAB_0c743836:
    *(undefined2 *)(puVar11 + uVar4 * 2 + 8) = 0;
  }
  else {
    puVar7 = (undefined4 *)(iVar10 + 0x10);
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar8;
    } while ((undefined4 *)(puVar11 + (param_4 >> 1) * 4 + 8) != puVar8);
    if ((int)(param_4 << 0x1f) < 0) {
      uVar4 = param_4 & 0xfe;
      goto LAB_0c743836;
    }
  }
  FUN_0c73e4d0(iVar2,CONCAT22(*param_3,*(undefined2 *)(param_1 + 0x26)),0);
  if (param_6 == 1) {
    return;
  }
LAB_0c743858:
  psVar9 = param_3;
  do {
    psVar6 = psVar9 + 1;
    piVar3 = *(int **)*puRam2013bdbc;
    if (piVar3 == (int *)0x0) {
      return;
    }
    do {
      if ((param_1 == *piVar3) && (*(short *)((int)piVar3 + 0x76) == *psVar9)) {
        uVar1 = param_6 + 0xb;
        if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
          uVar1 = param_6 + 0x13;
        }
        FUN_0c741124(piVar3,uVar1 | 0x400);
        break;
      }
      piVar3 = (int *)piVar3[-2];
    } while (piVar3 != (int *)0x0);
    psVar9 = psVar6;
    if (psVar6 == param_3 + param_4) {
      return;
    }
  } while( true );
}


