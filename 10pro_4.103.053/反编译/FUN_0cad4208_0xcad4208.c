// FUN_0cad4208 @ 0xcad4208  (thumb)

void FUN_0cad4208(int param_1)

{
  ushort uVar1;
  short sVar2;
  float *pfVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x2930) == 0) {
    return;
  }
  pfVar3 = (float *)(param_1 + 0x2960);
  sVar2 = *(short *)(param_1 + 0x296c);
  sVar6 = *(short *)(param_1 + 0x2958);
  uVar7 = (uint)*(byte *)(param_1 + 5);
  iVar8 = *(int *)(param_1 + 0x2950);
  if (*(ushort *)(param_1 + 0x292c) == 2) {
    if (sVar2 < 1) {
      uVar7 = uVar7 << 1;
    }
    if (sVar2 < 1) {
      sVar6 = sVar6 + 2;
      sVar5 = sVar2;
    }
    else {
      sVar5 = sVar2 + 1;
      sVar6 = sVar6 + 1;
    }
    if (sVar2 < 1) {
      *(undefined2 *)(param_1 + 0x296c) = 2;
    }
    if (sVar2 < 1) {
      *(short *)(param_1 + 0x2958) = sVar6;
    }
    if (0 < sVar2) {
      *(short *)(param_1 + 0x296c) = sVar5;
    }
    if (0 < sVar2) {
      *(short *)(param_1 + 0x2958) = sVar6;
    }
    *pfVar3 = (float)(longlong)(int)uVar7 + *pfVar3;
  }
  else {
    *(short *)(param_1 + 0x296c) = sVar2 + 1;
    *(short *)(param_1 + 0x2958) = sVar6 + 1;
    *pfVar3 = (float)(longlong)(int)uVar7 + *pfVar3;
    if (4 < *(ushort *)(param_1 + 0x292c)) {
      uVar1 = *(ushort *)(iVar8 + 2);
      if (uVar1 < 2) {
        if (uVar1 == 0) {
          FUN_0c561638(4,0x2ce1953a,0x2ce1963c,(int)cRam2ce47c6c,0x2ce1953a,0);
          FUN_0cad39c0(iVar8);
        }
      }
      else {
        FUN_0c561638(3,0x2ce1953a,0x2ce19629,(int)cRam2ce47c6b,0x2ce1953a,uVar1);
        while (iVar4 = *(int *)(*(int *)(iVar8 + 4) + 0x1c), iVar4 != 0) {
          *(int *)(iVar8 + 4) = iVar4;
          *(short *)(iVar8 + 2) = *(short *)(iVar8 + 2) + -1;
          FUN_0c561468();
        }
      }
      *(undefined2 *)(iVar8 + 2) = 1;
      FUN_0cad3ba4(param_1,*(undefined4 *)(iVar8 + 8));
      FUN_0cad3a98(param_1);
      goto LAB_0cad42f6;
    }
  }
  FUN_0cad39c0(iVar8);
  FUN_0cad3ba4(param_1,*(undefined4 *)(iVar8 + 8));
  if (*(short *)(param_1 + 0x292c) == 4) {
    iVar4 = FUN_0cad61fc(*(undefined4 *)(param_1 + 0x2a24));
    if ((iVar4 != 0) && (1 < *(ushort *)(*(int *)(param_1 + 0x2950) + 2))) {
      FUN_0cad413c(*(int *)(param_1 + 0x2950),*(undefined1 *)(param_1 + 5));
      *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + -1;
      *(float *)(param_1 + 0x2960) = *(float *)(param_1 + 0x2960) - (float)*(byte *)(param_1 + 5);
    }
    FUN_0cad3a98(param_1);
    *(undefined1 *)(param_1 + 0x2954) = 1;
    uVar1 = *(ushort *)(iVar8 + 2);
    if (uVar1 < 2) {
      if (uVar1 == 0) {
        FUN_0c561638(4,0x2ce1953a,0x2ce19612,(int)cRam2ce47c6c,0x2ce1953a,0);
      }
    }
    else {
      FUN_0c561638(3,0x2ce1953a,0x2ce195fe,(int)cRam2ce47c6b,0x2ce1953a,uVar1);
      while (iVar4 = *(int *)(*(int *)(iVar8 + 4) + 0x1c), iVar4 != 0) {
        *(int *)(iVar8 + 4) = iVar4;
        *(short *)(iVar8 + 2) = *(short *)(iVar8 + 2) + -1;
        FUN_0c561468();
      }
    }
  }
LAB_0cad42f6:
  iVar4 = *(int *)(param_1 + 0x2950);
  iVar8 = *(int *)(iVar4 + 8);
  if (iVar8 != 0) {
    *(undefined2 *)(param_1 + 0x295a) = *(undefined2 *)(iVar8 + 10);
    *(undefined2 *)(param_1 + 0x295c) = *(undefined2 *)(iVar8 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
  *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  *(undefined1 *)(param_1 + 0x2a20) = 1;
  if (*(short *)(iVar4 + 2) != 0) {
    FUN_0c561638(2,0x2ce1953a,0x2ce19652,(int)cRam2ce47c6a,0x2ce1953a,
                 (int)*(short *)(param_1 + 0x2958),*(undefined2 *)(param_1 + 0x292c),
                 *(undefined4 *)(param_1 + 0x2930),*(undefined1 *)(*(int *)(iVar4 + 8) + 8),
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


