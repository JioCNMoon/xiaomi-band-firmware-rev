// FUN_0c3386cc @ 0xc3386cc  (thumb)

void FUN_0c3386cc(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  byte abStack_20 [2];
  short sStack_1e;
  int iStack_1c;
  
  if (puRam200d5140 == (undefined4 *)0x0) goto LAB_0c338740;
  switch(param_1) {
  case 1:
    iVar5 = FUN_0c338288(param_2 + 8);
    param_2[2] = 4;
    if (((iVar5 != 0) && (*(ushort *)(iVar5 + 0xe) - 3 < 2)) && (-1 < *(char *)(iVar5 + 0x18))) {
      *(ushort *)(iVar5 + 0x14) = *param_2;
      param_2[0x1a] = 0x30;
      param_2[2] = 0;
    }
    FUN_0c31a124(param_2);
    return;
  case 2:
    iVar5 = FUN_0c338288(param_2 + 8);
    if (iVar5 != 0) {
      uVar3 = *param_2;
      *(ushort *)(iVar5 + 0x14) = uVar3;
      if (*(short *)(iVar5 + 0xe) == 1) {
        FUN_0c333ad8(uVar3,0x13);
      }
    }
    break;
  case 3:
    iVar5 = pageY(param_2[0x36]);
    if ((iVar5 != 0) && (*(short *)(iVar5 + 0xe) != 2)) {
      *(ushort *)(iVar5 + 0x16) = param_2[0x24];
      if (*(short *)(iVar5 + 0xe) == 4) {
        FUN_0c333530();
      }
      else {
        *(undefined2 *)(iVar5 + 0xe) = 4;
      }
    }
    break;
  case 6:
    uVar9 = pageY(*param_2);
    iVar5 = (int)uVar9;
    if ((iVar5 == 0) || ((uint)*(ushort *)(iVar5 + 0x14) != (uint)((ulonglong)uVar9 >> 0x20)))
    break;
    sVar2 = *(short *)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0x14) = 0;
    uVar3 = *(ushort *)(iVar5 + 0xe);
    if (sVar2 != 0) {
      if (uVar3 < 5) {
        if (2 < uVar3) {
          uVar4 = FUN_0c33111c(param_2[1]);
          *(undefined2 *)(iVar5 + 0x1a) = uVar4;
          *(undefined2 *)(iVar5 + 0xe) = 1;
          FUN_0c333ad8(sVar2,0x11);
          *(byte *)(iVar5 + 0x18) = *(byte *)(iVar5 + 0x18) & 0xbf;
          FUN_0c333052(iVar5 + 0x10);
        }
      }
      else if (uVar3 == 5) {
        uVar4 = FUN_0c3310f0(param_2[1]);
        *(undefined2 *)(iVar5 + 0x1a) = uVar4;
        *(undefined2 *)(iVar5 + 0xe) = 4;
      }
      break;
    }
    if (uVar3 == 1) {
      uVar4 = *(undefined2 *)(iVar5 + 0x1a);
      uVar7 = *(undefined4 *)(iVar5 + 8);
      uVar6 = 2;
code_r0x0c33879e:
      FUN_0c331858(uVar6,param_2 + 2,uVar7,uVar4);
    }
    else if (uVar3 == 2) {
      uVar4 = *(undefined2 *)(iVar5 + 0x1a);
      uVar7 = *(undefined4 *)(iVar5 + 8);
      uVar6 = 3;
      goto code_r0x0c33879e;
    }
    *(undefined2 *)(iVar5 + 0xe) = 0;
    *(undefined2 *)(iVar5 + 0x1a) = 0;
    FUN_0c333448(iVar5);
    break;
  case 7:
    if (*(int *)*puRam200d5140 != 0) {
      uVar9 = pageY(param_2[2]);
      if ((int)uVar9 != 0) {
        uVar8 = (uint)param_2[1];
        bVar1 = *(byte *)((int)param_2 + uVar8 + 4);
        if ((bVar1 >> 4 == 10) && (1 < (*param_2 - uVar8 & 0xffff))) {
          sStack_1e = (short)(*param_2 - uVar8) + -1;
          abStack_20[0] = bVar1 & 3;
          iStack_1c = (int)param_2 + uVar8 + 5;
          (**(code **)*(undefined4 *)((ulonglong)uVar9 >> 0x20))
                    (*(undefined4 *)((int)uVar9 + 8),6,abStack_20);
        }
      }
    }
  }
LAB_0c338740:
  FUN_0c070790(param_2);
  return;
}


