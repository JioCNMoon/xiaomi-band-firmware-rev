// FUN_0c75f874 @ 0xc75f874  (thumb)

void FUN_0c75f874(int param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  uint uVar10;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  bVar1 = *(byte *)(param_1 + 9);
  switch(bVar1 >> 4) {
  case 1:
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    iVar5 = FUN_0c761e38(2,*(undefined2 *)(param_1 + 0xc));
    break;
  case 2:
    iVar5 = FUN_0c762098(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
    break;
  case 3:
    uVar6 = FUN_0c75e1d8(*param_2);
    puVar9 = (ushort *)0x0;
    do {
      puVar9 = (ushort *)FUN_0c75f3e4(uVar6,puVar9,2);
      if (puVar9 == (ushort *)0x0) {
        return;
      }
      if (*(ushort *)(param_1 + 0xe) < *puVar9) {
        return;
      }
    } while (((*puVar9 < *(ushort *)(param_1 + 0xc)) ||
             (uVar3 = puVar9[3], ((byte)uVar3 & 0x30) == 0)) ||
            (iVar5 = FUN_0c75f4e8(puVar9,0x2902), iVar5 == 0));
    if (*(char *)(param_1 + 0x10) == '\0') {
      uStack_24 = (undefined1)(((byte)uVar3 & 0x30) >> 4);
    }
    else {
      uStack_24 = 0;
    }
    uStack_23 = 0;
    iVar5 = FUN_0c76229c(param_2,0x12,iVar5,2,&uStack_24);
    *(ushort *)(param_1 + 0xc) = *puVar9;
    break;
  default:
    if (bVar1 == 0x50) {
      iVar5 = FUN_0c761e64(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
    }
    else if (bVar1 == 0x55) {
      iVar5 = FUN_0c761ea0(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),0x2800,
                           *(undefined4 *)(param_1 + 0x10));
    }
    else {
      iVar5 = FUN_0c761f04();
    }
    break;
  case 6:
    if (bVar1 == 0x6a) {
      uVar6 = 0x1b;
    }
    else {
      uVar6 = 0x1d;
    }
    puVar8 = *(undefined2 **)(param_1 + 0xc);
    uVar2 = puVar8[1];
    goto code_r0x0c75f996;
  case 7:
    if (bVar1 < 0x78) {
      if (0x74 < bVar1) {
        uVar10 = (uint)*(ushort *)(param_1 + 0x14);
        if (uVar10 == 0xffff) {
          iVar5 = FUN_0c7623dc(0);
        }
        else {
          puVar8 = *(undefined2 **)(param_1 + 0xc);
          if (puVar8 == (undefined2 *)0x0) {
            iVar5 = FUN_0c7623dc(1);
          }
          else {
            iVar5 = FUN_0c76234c(0x16,*param_2,param_2[2],*puVar8,
                                 (ushort)puVar8[1] - uVar10 & 0xffff,uVar10,(int)puVar8 + uVar10 + 4
                                 ,param_1 + 0x16);
          }
        }
        break;
      }
      puVar8 = *(undefined2 **)(param_1 + 0xc);
      if (bVar1 == 0x70) {
        uVar6 = 0x52;
      }
      else if (bVar1 == 0x71) {
        uVar6 = 0xd2;
      }
      else {
        uVar6 = 0x12;
      }
    }
    else {
      if (bVar1 == 0x7a) {
        iVar5 = FUN_0c762404(param_1,param_2);
        break;
      }
      uVar6 = 0x12;
      puVar8 = *(undefined2 **)(param_1 + 0xc);
    }
    uVar2 = puVar8[1];
code_r0x0c75f996:
    iVar5 = FUN_0c76229c(param_2,uVar6,*puVar8,uVar2,puVar8 + 2);
    break;
  case 8:
    iVar5 = FUN_0c76212c(param_1,param_2[2]);
  }
  if (iVar5 != 0) {
    iVar7 = *piRam2013c3bc;
    piVar4 = (int *)FUN_0c72add4(0xc);
    FUN_0c72adf0(iVar7 + 0x28,piVar4);
    *(undefined2 *)((int)piVar4 + 6) = *(undefined2 *)(param_1 + 6);
    uVar2 = param_2[1];
    *piVar4 = iVar5;
    *(undefined2 *)(piVar4 + 1) = uVar2;
    *(undefined1 *)((int)piVar4 + 10) = 1;
    *(undefined1 *)(piVar4 + 2) = *(undefined1 *)(iVar5 + (uint)*(ushort *)(iVar5 + 2) + 4);
    if (*(char *)((int)param_2 + 9) == '\x03') {
      FUN_0c75f6d4(param_2);
    }
  }
  return;
}


