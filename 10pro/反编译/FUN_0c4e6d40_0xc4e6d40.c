// FUN_0c4e6d40 @ 0xc4e6d40  (thumb)

void FUN_0c4e6d40(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = *(int *)(param_2 + 4);
  FUN_0c4e5468(param_2,0,*(undefined4 *)(iVar12 + 0x5e));
  if (param_2[0x48] == '\0') {
    uVar3 = *(undefined4 *)(iVar12 + 0x6c);
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    uVar4 = *(undefined4 *)(iVar12 + 0x68);
    *(undefined4 *)(param_2 + 0x30) = uVar3;
    *(undefined4 *)(param_2 + 0x20) = uVar4;
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    uVar3 = FUN_0c4df85c(*(undefined2 *)(param_2 + 0x68),iVar12 + 0x54);
    *(undefined4 *)(param_2 + 0x18) = uVar3;
    param_2[0x24] = 1;
    uRam200d60bc = 0x7fffffff;
    uVar5 = FUN_0c4e5420(param_2 + 0x4c);
    iVar6 = FUN_0c4e5480(param_2 + 0x4c);
    uVar8 = uRam200d60bc;
    if (uVar5 != 0) {
      uVar11 = 0;
      bVar2 = false;
      uVar7 = uRam200d60bc;
      do {
        while( true ) {
          iVar9 = iVar6 + uVar11 * 2;
          uVar10 = (uint)*(short *)(iVar9 + 2);
          if ((uVar10 == 0) || (uVar10 == 0x7fff)) break;
          if ((int)uVar10 < (int)uVar7) {
            bVar2 = true;
            uVar7 = uVar10;
          }
LAB_0c4e6df4:
          uVar11 = uVar11 + 1 & 0xff;
          param_2[0x24] = 0;
          if (uVar5 <= uVar11) goto LAB_0c4e6e28;
        }
        sVar1 = (short)*(undefined4 *)(iVar12 + 0x6c);
        uVar10 = (uint)sVar1;
        if ((int)uVar10 < (int)uVar7) {
          bVar2 = true;
          uVar7 = uVar10;
        }
        *(short *)(iVar9 + 2) = sVar1;
        if (uVar10 != 0) goto LAB_0c4e6df4;
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 < uVar5);
LAB_0c4e6e28:
      if (bVar2) {
        uVar8 = uVar7;
        uRam200d60bc = uVar7;
      }
    }
    uVar5 = *(uint *)(iVar12 + 0x68);
    if (uVar8 <= *(uint *)(iVar12 + 0x68)) {
      uVar5 = uVar8;
    }
    *(uint *)(param_2 + 0x34) = uVar5;
  }
  uVar3 = FUN_0c4e4f5c(param_1,*param_2);
  FUN_0c4e54e0(uVar3,param_2);
  FUN_0c4e5f70(uVar3,param_2);
  uVar4 = FUN_0c125c38(0x2cbb4888);
  FUN_0c4e5d68(uVar3,param_2,uVar4);
  return;
}


